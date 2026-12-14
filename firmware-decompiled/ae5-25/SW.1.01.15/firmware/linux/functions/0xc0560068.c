// 功能：控制台 printk 输出：console_lock 下把文本逐字符送入当前 VC，处理回车/换行/制表和响铃，底部滚屏，隐藏与恢复光标并通知更新。
// 名称：vt_console_print
// 地址：0xc0560068
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vt_console_print(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  byte *pbStack_3c;
  int iStack_30;
  uint uStack_2c;

  if (_DAT_c0848e08 == 0) {
    return;
  }
  iVar5 = *(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14);
  if (((_DAT_c0848e0c != 0) && (_DAT_c0848e0c - 1U < 0x3f)) &&
     (*(int *)(&DAT_c0848738 + (_DAT_c0848e0c - 1U) * 0x14) != 0)) {
    iVar5 = *(int *)(&DAT_c0848738 + (_DAT_c0848e0c - 1U) * 0x14);
  }
  if (((_DAT_c084861c < 0x3f) && (*(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14) != 0)) &&
     ((*(char *)(iVar5 + 0xdc) == '\0' ||
      ((_DAT_c083a4c4 != 0 && (*(char *)(iVar5 + 0x1f8) != '\0')))))) {
    uVar6 = *(uint *)(iVar5 + 0xec);
    if (_DAT_c084861c == *(ushort *)(iVar5 + 0xa8)) {
      hide_cursor(iVar5);
    }
    puVar4 = *(undefined2 **)(iVar5 + 0xfc);
    if (param_3 != 0) {
      uVar6 = uVar6 & 0xffff;
      uVar8 = 0;
      pbStack_3c = param_2;
      do {
        while( true ) {
          pbVar3 = pbStack_3c + 1;
          bVar1 = *pbStack_3c;
          uVar7 = (uint)bVar1;
          bVar2 = uVar7 == 0xd || uVar7 == 10;
          pbStack_3c = pbVar3;
          if (uVar7 == 8 || bVar2) break;
          if ((int)((uint)*(byte *)(iVar5 + 0x17a) << 0x19) < 0) {
            if (uVar8 != 0) goto LAB_c05600fe;
LAB_c0560262:
            lf(iVar5);
            iVar9 = *(int *)(iVar5 + 0xec);
            *(undefined4 *)(iVar5 + 0xec) = 0;
            *(int *)(iVar5 + 0xfc) = *(int *)(iVar5 + 0xfc) + iVar9 * -2;
            *(byte *)(iVar5 + 0x17a) = *(byte *)(iVar5 + 0x17a) & 0xbf;
            uStack_2c = 0xd;
            iStack_30 = iVar5;
            atomic_notifier_call_chain(0xc0848c24,3,&iStack_30);
            puVar4 = *(undefined2 **)(iVar5 + 0xfc);
            uVar6 = (uint)*(ushort *)(iVar5 + 0xec);
            if (bVar2) goto LAB_c0560168;
            uVar8 = 1;
            puVar10 = puVar4;
          }
          else {
            uVar8 = uVar8 + 1 & 0xffff;
            puVar10 = *(undefined2 **)(iVar5 + 0xfc);
          }
          *puVar10 = CONCAT11(*(undefined1 *)(iVar5 + 0xdd),bVar1);
          iStack_30 = iVar5;
          uStack_2c = uVar7;
          atomic_notifier_call_chain(0xc0848c24,3,&iStack_30);
          if (uVar6 == *(int *)(iVar5 + 0xac) - 1U) {
            *(byte *)(iVar5 + 0x17a) = *(byte *)(iVar5 + 0x17a) | 0x40;
          }
          else {
            uVar6 = uVar6 + 1 & 0xffff;
            *(int *)(iVar5 + 0xfc) = *(int *)(iVar5 + 0xfc) + 2;
          }
          if (pbVar3 == param_2 + param_3) goto LAB_c05601f8;
        }
        if (uVar8 != 0) {
LAB_c05600fe:
          if (iVar5 == **(int **)(iVar5 + 0x1ec)) {
            (**(code **)(*(int *)(iVar5 + 0xd0) + 0x18))
                      (iVar5,puVar4,uVar8,*(undefined4 *)(iVar5 + 0xf0),
                       *(undefined4 *)(iVar5 + 0xec));
          }
          iVar9 = uVar8 + *(int *)(iVar5 + 0xec);
          *(int *)(iVar5 + 0xec) = iVar9;
          if ((int)((uint)*(byte *)(iVar5 + 0x17a) << 0x19) < 0) {
            *(int *)(iVar5 + 0xec) = iVar9 + -1;
          }
        }
        if (uVar7 == 8) {
          uVar6 = 0;
          if (*(int *)(iVar5 + 0xec) != 0) {
            *(int *)(iVar5 + 0xec) = *(int *)(iVar5 + 0xec) + -1;
            *(int *)(iVar5 + 0xfc) = *(int *)(iVar5 + 0xfc) + -2;
            *(byte *)(iVar5 + 0x17a) = *(byte *)(iVar5 + 0x17a) & 0xbf;
            iStack_30 = iVar5;
            uStack_2c = uVar7;
            atomic_notifier_call_chain(0xc0848c24,3,&iStack_30);
            uVar6 = *(uint *)(iVar5 + 0xec);
          }
          uVar6 = uVar6 & 0xffff;
          puVar4 = *(undefined2 **)(iVar5 + 0xfc);
        }
        else {
          if (uVar7 != 0xd) goto LAB_c0560262;
          iVar9 = *(int *)(iVar5 + 0xec);
          *(undefined4 *)(iVar5 + 0xec) = 0;
          *(int *)(iVar5 + 0xfc) = *(int *)(iVar5 + 0xfc) + iVar9 * -2;
          *(byte *)(iVar5 + 0x17a) = *(byte *)(iVar5 + 0x17a) & 0xbf;
          iStack_30 = iVar5;
          uStack_2c = uVar7;
          atomic_notifier_call_chain(0xc0848c24,3,&iStack_30);
          puVar4 = *(undefined2 **)(iVar5 + 0xfc);
          uVar6 = (uint)*(ushort *)(iVar5 + 0xec);
        }
LAB_c0560168:
        uVar8 = 0;
      } while (pbVar3 != param_2 + param_3);
LAB_c05601f8:
      if (uVar8 != 0) {
        if (iVar5 == **(int **)(iVar5 + 0x1ec)) {
          (**(code **)(*(int *)(iVar5 + 0xd0) + 0x18))
                    (iVar5,puVar4,uVar8,*(undefined4 *)(iVar5 + 0xf0),*(undefined4 *)(iVar5 + 0xec))
          ;
        }
        iVar9 = uVar8 + *(int *)(iVar5 + 0xec);
        *(int *)(iVar5 + 0xec) = iVar9;
        if (iVar9 == *(int *)(iVar5 + 0xac)) {
          *(int *)(iVar5 + 0xec) = iVar9 + -1;
          *(byte *)(iVar5 + 0x17a) = *(byte *)(iVar5 + 0x17a) | 0x40;
        }
      }
    }
    set_cursor(iVar5);
    uStack_2c = 0;
    iStack_30 = iVar5;
    atomic_notifier_call_chain(0xc0848c24,4,&iStack_30);
  }
  return;
}
