// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x18ba0、0x138，返回处理结果。
// 名称：FUN_ram_02da39fa
// 地址：0x2da39fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da39fa(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = 0;
  while ((iVar2 = *(int *)(unaff_gp + 0x18ba0 + iVar1), iVar2 == 0 || (iVar2 != param_1))) {
    iVar1 = iVar1 + 0x18;
    if (iVar1 == 0x138) {
      return 0;
    }
  }
  return 1;
}
