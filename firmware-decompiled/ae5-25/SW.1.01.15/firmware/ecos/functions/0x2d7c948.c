// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1a94、0xffffffff。
// 名称：FUN_ram_02d7c948
// 地址：0x2d7c948
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7c948(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    if (*(int *)(unaff_gp + -0x1a94 + iVar1 * 4) == param_1) {
      return 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x14);
  return 0xffffffff;
}
