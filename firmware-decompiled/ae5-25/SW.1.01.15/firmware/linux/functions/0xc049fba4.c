// 功能：从 dentry/mount 向上逐级把路径名拼入缓冲：每级先 prepend_name 写“/”与名字，到挂载根时切换到 mnt_parent 的 mountpoint 继续，直到进程根或全局根；供 d_path/__d_path 使用。
// 名称：prepend_path
// 地址：0xc049fba4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int prepend_path(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_48;
  uint uStack_38;
  int iStack_30;
  int aiStack_2c [2];

  do {
  } while ((_DAT_c08448ac & 1) != 0);
  uStack_48 = _DAT_c08448ac & 1;
  uStack_38 = _DAT_c08448ac;
  do {
    uVar7 = 0;
    do {
      aiStack_2c[0] = *param_4;
      iStack_30 = *param_3;
      piVar5 = (int *)*param_1;
      piVar6 = piVar5 + -4;
      iVar3 = param_1[1];
      if (uVar7 == 0) {
        if ((_DAT_c0843844 & 1) != 0) {
          do {
          } while ((int)(_DAT_c0843844 << 0x1f) < 0);
        }
        bVar1 = false;
        uVar8 = _DAT_c0843844;
      }
      else {
        bVar1 = true;
        uVar8 = uVar7;
      }
      do {
        iVar2 = iVar3;
        while( true ) {
          if ((iVar2 == param_2[1]) && ((int *)*param_2 == piVar5)) {
            iVar2 = 0;
            goto LAB_c049fc34;
          }
          if (*piVar5 != iVar2) break;
          piVar4 = (int *)piVar6[2];
          if (piVar6 == piVar4) {
            if (piVar5[0x19] == 0) {
              iVar2 = 2;
            }
            else if ((uint)piVar5[0x19] < 0xfffff001) {
              iVar2 = 1;
            }
            else {
              iVar2 = 2;
            }
            goto LAB_c049fc34;
          }
          iVar2 = piVar6[3];
          piVar5 = piVar4 + 4;
          piVar6 = piVar4;
        }
        iVar3 = *(int *)(iVar2 + 0x10);
        if (iVar3 == iVar2) {
          iStack_30 = *param_3;
          aiStack_2c[0] = *param_4;
          iVar2 = 3;
          break;
        }
        HintPreloadData(iVar3);
        iVar2 = prepend_name(&iStack_30,aiStack_2c,iVar2 + 0x18);
      } while (iVar2 == 0);
LAB_c049fc34:
    } while ((!bVar1) && (uVar7 = 1, _DAT_c0843844 != uVar8));
    if ((uStack_48 != 0) || (_DAT_c08448ac == uStack_38)) {
      if (iVar2 < 0) {
      }
      else if (*param_3 == iStack_30) {
        aiStack_2c[0] = aiStack_2c[0] + -1;
        if (aiStack_2c[0] < 0) {
          iVar2 = -0x24;
        }
        else {
          *(undefined1 *)(iStack_30 + -1) = 0x2f;
          iStack_30 = iStack_30 + -1;
        }
      }
      *param_3 = iStack_30;
      *param_4 = aiStack_2c[0];
      return iVar2;
    }
    uStack_38 = 1;
    uStack_48 = 1;
  } while( true );
}
