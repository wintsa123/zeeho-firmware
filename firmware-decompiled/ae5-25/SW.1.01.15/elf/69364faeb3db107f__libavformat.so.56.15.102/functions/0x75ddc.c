// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075944、FUN_000750a0、av_log、avio_size、FUN_00075290，使用字符串 "Header parsing failed for stream %d "，并访问全局量 LAB_00075f5a，根据条件分支处理。
// 名称：FUN_00075ddc
// 地址：0x75ddc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00075ddc(int param_1)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  int local_3c;
  int local_2c [2];

  piVar8 = *(int **)(param_1 + 0xc);
  piVar8[3] = -1;
  do {
    iVar12 = 0;
    iVar3 = FUN_00075944(param_1,0,0,0,0);
    if (iVar3 < 0) {
      FUN_000750a0(param_1);
      return iVar3;
    }
  } while (piVar8[2] == 0);
  if (0 < piVar8[1]) {
    iVar7 = 0;
    iVar3 = 0;
    do {
      iVar6 = *piVar8 + iVar7;
      if (*(int *)(iVar6 + 0x58) < 0) {
        av_log(param_1,0x10,"Header parsing failed for stream %d\n",iVar3,iVar12);
        *(undefined4 *)(*piVar8 + iVar7 + 0x54) = 0;
      }
      else if (*(int *)(iVar6 + 0x54) != 0) {
        iVar4 = *(int *)(*(int *)(iVar6 + 0x54) + 0x1c);
        if ((*(int *)(iVar6 + 0x178) < iVar4) &&
           (av_log(param_1,0x18,"Headers mismatch for stream %d: expected %d received %d.\n",iVar3,
                   iVar4,*(int *)(iVar6 + 0x178)), iVar12 = iVar4,
           *(int *)(param_1 + 0x484) << 0x1c < 0)) {
          return -0x41444e49;
        }
      }
      piVar1 = (int *)(iVar6 + 0x28);
      if (*(int *)(iVar6 + 0x2c) != -1 || *piVar1 != -1) {
        iVar4 = *(int *)(**(int **)(param_1 + 0xc) + iVar7 + 0x54);
        uVar10 = *(undefined8 *)piVar1;
        if ((iVar4 != 0) &&
           (pcVar9 = *(code **)(iVar4 + 0x14), uVar10 = *(undefined8 *)piVar1, pcVar9 != (code *)0x0
           )) {
          iVar12 = 0;
          uVar10 = (*pcVar9)(param_1,iVar3);
        }
        *(undefined8 *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 4) + 0x30) = uVar10;
        *(undefined8 *)(iVar6 + 0x30) = uVar10;
      }
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 400;
    } while (iVar3 < piVar8[1]);
  }
  if ((*(int *)(*(int *)(param_1 + 0x10) + 0x58) != 0) &&
     (*(int *)(param_1 + 0x42c) == -0x80000000 && *(int *)(param_1 + 0x428) == 0)) {
    piVar8 = *(int **)(param_1 + 0xc);
    lVar11 = avio_size();
    if (-1 < lVar11) {
      FUN_00075290(*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
      if ((int)((ulonglong)lVar11 >> 0x20) < (int)(uint)((uint)lVar11 < 0xff1b)) {
        lVar11 = 0xff1b;
      }
      local_3c = 0;
      avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)(lVar11 + -0xff1b),
                (int)((ulonglong)(lVar11 + -0xff1b) >> 0x20),0);
      piVar8[4] = 0xff;
      piVar8[5] = 0;
LAB_00075f5a:
      iVar12 = FUN_00075484(param_1,local_2c);
      if (iVar12 == 0) {
        while( true ) {
          iVar12 = *piVar8 + local_2c[0] * 400;
          plVar2 = (longlong *)(iVar12 + 0x20);
          iVar3 = *(int *)plVar2;
          if ((*(int *)(iVar12 + 0x24) + -1 + (uint)(iVar3 != 0) == -1 && 0xfffffffd < iVar3 - 1U)
             || (*(int *)(iVar12 + 0x54) == 0)) goto LAB_00075f5a;
          iVar7 = *(int *)(local_2c[0] * 400 + **(int **)(param_1 + 0xc) + 0x54);
          lVar11 = *plVar2;
          if ((iVar7 != 0) &&
             (pcVar9 = *(code **)(iVar7 + 0x14), lVar11 = *plVar2, pcVar9 != (code *)0x0)) {
            lVar11 = (*pcVar9)(param_1,local_2c[0],iVar3,*(int *)(iVar12 + 0x24),0);
            iVar12 = local_2c[0] * 400 + *piVar8;
          }
          iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + local_2c[0] * 4);
          *(longlong *)(iVar3 + 0x38) = lVar11;
          if (*(int *)(iVar3 + 0x34) == -0x80000000 && *(int *)(iVar3 + 0x30) == 0) break;
          *(longlong *)(iVar3 + 0x38) = lVar11 - *(longlong *)(iVar3 + 0x30);
          iVar3 = *(int *)(iVar12 + 0x170);
          *(undefined4 *)(iVar12 + 0x170) = 1;
          if (iVar3 == -1) {
            local_3c = local_3c + -1;
          }
          iVar12 = FUN_00075484(param_1,local_2c);
          if (iVar12 != 0) goto LAB_00076016;
        }
        if (*(int *)(iVar12 + 0x170) == 0) {
          *(undefined4 *)(iVar12 + 0x170) = 0xffffffff;
          local_3c = local_3c + 1;
        }
        goto LAB_00075f5a;
      }
LAB_00076016:
      FUN_00075334(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
      FUN_00075290(*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
      avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,*(undefined4 *)(param_1 + 0x500),
                *(undefined4 *)(param_1 + 0x504),0);
      FUN_00074fcc(param_1);
LAB_0007604c:
      if (0 < local_3c) {
        do {
          do {
            iVar12 = FUN_00075944(param_1,local_2c,0,0,0);
            if (iVar12 != 0) goto LAB_000760b2;
          } while (local_2c[0] < 0);
          lVar11 = FUN_000753c0(param_1,local_2c[0],0);
          if (lVar11 == -0x8000000000000000) {
            iVar12 = *(int *)(*(int *)(param_1 + 0x1c) + local_2c[0] * 4);
            if (*(int *)(iVar12 + 0x34) == -0x80000000 && *(int *)(iVar12 + 0x30) == 0)
            goto LAB_0007604c;
          }
          else {
            iVar12 = *(int *)(*(int *)(param_1 + 0x1c) + local_2c[0] * 4);
            if (*(int *)(iVar12 + 0x34) == -0x80000000 && *(int *)(iVar12 + 0x30) == 0) {
              iVar3 = local_2c[0] * 400 + *piVar8;
              if (*(int *)(iVar3 + 0x170) == 0) {
                uVar5 = *(uint *)(iVar12 + 0x38);
                local_3c = local_3c + -1;
                *(uint *)(iVar12 + 0x38) = uVar5 - (uint)lVar11;
                *(uint *)(iVar12 + 0x3c) =
                     (*(int *)(iVar12 + 0x3c) - (int)((ulonglong)lVar11 >> 0x20)) -
                     (uint)(uVar5 < (uint)lVar11);
                *(undefined4 *)(iVar3 + 0x170) = 1;
              }
              goto LAB_0007604c;
            }
          }
          iVar12 = local_2c[0] * 400 + *piVar8;
          if (*(int *)(iVar12 + 0x170) != 0) goto LAB_0007604c;
          local_3c = local_3c + -1;
          *(undefined4 *)(iVar12 + 0x170) = 1;
          if (local_3c < 1) break;
        } while( true );
      }
LAB_000760b2:
      FUN_00075334(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    }
  }
  return 0;
}
