// 功能：导出控制台 unimap 到用户空间：console_lock 下按用户提供的条目上限遍历页表，逐项回写 unipair 与计数。
// 名称：con_get_unimap
// 地址：0xc055ea74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_get_unimap(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int iVar5;
  int extraout_r3;
  int *piVar6;
  int *piVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_40 [4];
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  uint uStack_30;
  undefined4 uStack_2c;

  uStack_2c = param_3;
  console_lock();
  iVar5 = **(int **)(param_1 + 500);
  uVar10 = 0;
  uVar4 = 0;
  if (iVar5 != 0) {
    piStack_38 = (int *)(iVar5 + -4);
    piStack_34 = (int *)(iVar5 + 0x7c);
    uVar4 = 0;
    uStack_30 = (int)piStack_38 * -0x200 & 0xffff;
    do {
      piStack_38 = piStack_38 + 1;
      piVar6 = (int *)*piStack_38;
      if (piVar6 != (int *)0x0) {
        piStack_3c = piVar6 + 0x20;
        uVar10 = (uStack_30 - 0x800) + (int)piStack_38 * 0x200;
        do {
          piVar7 = piVar6 + 1;
          if (*piVar6 != 0) {
            puVar8 = (ushort *)(*piVar6 + -2);
            iVar5 = 0x40;
            do {
              puVar8 = puVar8 + 1;
              uVar2 = *puVar8;
              uVar9 = uVar4 + 1;
              if ((uVar2 < 0x200) && (bVar1 = (int)uVar4 < param_2, uVar4 = uVar9, bVar1)) {
                __put_user_2(param_4,*(int *)(((uint)auStack_40 & 0xffffe000) + 8) + -1,
                             ((uVar10 & 0xffff) + 0x40) - iVar5);
                __put_user_2(param_4 + 2,extraout_r1,uVar2);
                param_4 = param_4 + 4;
                iVar5 = extraout_r3;
              }
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          uVar10 = (uVar10 & 0xffff) + 0x40;
          piVar6 = piVar7;
        } while (piStack_3c != piVar7);
      }
    } while (piStack_38 != piStack_34);
    uVar10 = uVar4 & 0xffff;
  }
  __put_user_2(uStack_2c,*(int *)(((uint)auStack_40 & 0xffffe000) + 8) + -1,uVar10);
  console_unlock();
  if (param_2 < (int)uVar4) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
