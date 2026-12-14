// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_enter、FUN_00023148、sqlite3_mutex_leave，操作全局量 LAB_00023230、LAB_00023272，根据条件分支处理，包含循环遍历。
// 名称：FUN_000231a4
// 地址：0x231a4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000231a4(int param_1,uint param_2,int param_3,uint param_4)

{
  ushort *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint extraout_r2;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint uVar12;

  piVar7 = *(int **)(param_1 + 0x24);
  iVar10 = *piVar7;
  uVar5 = (1 << (param_2 + param_3 & 0xff)) - (1 << (param_2 & 0xff));
  uVar6 = uVar5 & 0xffff;
  uVar12 = param_4;
  sqlite3_mutex_enter(*(undefined4 *)(iVar10 + 4));
  piVar4 = *(int **)(iVar10 + 0x20);
  uVar2 = (ushort)uVar5;
  if ((param_4 & 1) == 0) {
    if ((param_4 & 4) == 0) {
      for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
        if (((uVar6 & *(ushort *)(piVar4 + 3)) != 0) ||
           ((uVar6 & *(ushort *)((int)piVar4 + 10)) != 0)) goto LAB_00023230;
      }
      iVar9 = FUN_00023148(*(undefined4 *)(param_1 + 8),1,param_2 + 0x78,param_3,uVar12);
      if (iVar9 == 0) {
        *(ushort *)(piVar7 + 3) = uVar2 | *(ushort *)(piVar7 + 3);
      }
    }
    else {
      if (piVar4 != (int *)0x0) {
        uVar5 = 0;
        do {
          if ((uVar6 & *(ushort *)(piVar4 + 3)) != 0) {
LAB_00023230:
            sqlite3_mutex_leave(*(undefined4 *)(iVar10 + 4));
            return 5;
          }
          puVar1 = (ushort *)((int)piVar4 + 10);
          piVar4 = (int *)piVar4[1];
          uVar5 = uVar5 | *puVar1;
        } while (piVar4 != (int *)0x0);
        if ((uVar6 & uVar5) != 0) goto LAB_00023272;
      }
      iVar9 = FUN_00023148(*(undefined4 *)(param_1 + 8),0,param_2 + 0x78,param_3,uVar12);
      if (iVar9 == 0) {
LAB_00023272:
        uVar3 = *(undefined4 *)(iVar10 + 4);
        *(ushort *)((int)piVar7 + 10) = uVar2 | *(ushort *)((int)piVar7 + 10);
        sqlite3_mutex_leave(uVar3);
        return 0;
      }
    }
    goto LAB_00023206;
  }
  if (piVar4 == (int *)0x0) {
LAB_00023256:
    iVar9 = FUN_00023148(*(undefined4 *)(param_1 + 8),2,param_2 + 0x78,param_3,uVar12);
    if (iVar9 != 0) goto LAB_00023206;
  }
  else {
    uVar8 = 0;
    uVar5 = extraout_r2;
    do {
      bVar11 = piVar4 != piVar7;
      if (bVar11) {
        uVar5 = (uint)*(ushort *)((int)piVar4 + 10);
      }
      piVar4 = (int *)piVar4[1];
      if (bVar11) {
        uVar8 = uVar8 | uVar5;
      }
    } while (piVar4 != (int *)0x0);
    if ((uVar8 & uVar6) == 0) goto LAB_00023256;
  }
  iVar9 = 0;
  *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) & ~uVar2;
  *(ushort *)((int)piVar7 + 10) = ~uVar2 & *(ushort *)((int)piVar7 + 10);
LAB_00023206:
  sqlite3_mutex_leave(*(undefined4 *)(iVar10 + 4));
  return iVar9;
}
