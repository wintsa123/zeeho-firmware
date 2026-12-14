// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a658、FUN_00020194，操作全局量 DAT_0003da6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020044
// 地址：0x20044
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00020044(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;

  piVar1 = DAT_0003da6c;
  uVar2 = FUN_0000a658();
  iVar4 = *piVar1;
  puVar5 = (uint *)(piVar1 + 8);
  if (uVar2 - 1 < 0x1f) {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      if (uVar2 == *puVar5 >> 0x18) {
        iVar6 = (*puVar5 & 0xffffff) + (int)piVar1;
        iVar3 = FUN_00020194(param_1,iVar6,uVar2);
        if (iVar3 == 0) {
          return iVar6;
        }
      }
      puVar5 = puVar5 + 1;
    }
  }
  return 0;
}
