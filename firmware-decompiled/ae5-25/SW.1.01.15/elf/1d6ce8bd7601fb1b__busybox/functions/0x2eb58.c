// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0002ea68，操作全局量 DAT_000a8d95、DAT_000d91f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002eb58
// 地址：0x2eb58
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0002eb58(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;

  uVar1 = FUN_000911d4(param_2,&DAT_000a8d95);
  bVar7 = (uVar1 & 1) != 0;
  cVar3 = '\0';
  if (bVar7) {
    cVar3 = '\x02';
  }
  bVar6 = (uVar1 & 2) != 0;
  if (bVar6) {
    cVar3 = '\0';
  }
  piVar5 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    uVar1 = FUN_0002ea68(&LAB_000a7d80_1,cVar3);
  }
  else {
    iVar4 = piVar5[1];
    uVar1 = 1;
    do {
      uVar2 = FUN_0002ea68(*piVar5,(iVar4 != 0 || !bVar6 && bVar7) + cVar3);
      piVar5 = piVar5 + 1;
      uVar1 = uVar1 & uVar2;
    } while (*piVar5 != 0);
  }
  return uVar1 == 0;
}
