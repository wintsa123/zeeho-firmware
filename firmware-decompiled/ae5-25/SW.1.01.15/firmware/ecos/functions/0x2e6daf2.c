// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5f34。
// 名称：FUN_ram_02e6daf2
// 地址：0x2e6daf2
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6daf2(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) == 0) {
    return 0;
  }
  do {
    iVar1 = 100;
    while (iVar1 = iVar1 + -1, iVar1 != 0) {
      if ((((uint *)*param_1)[1] >> 1 & 1) != 0) {
        return *(uint *)*param_1 & 0xff;
      }
    }
  } while( true );
}
