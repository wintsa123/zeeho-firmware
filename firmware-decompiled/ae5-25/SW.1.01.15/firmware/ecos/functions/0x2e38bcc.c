// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x818，返回处理结果。
// 名称：FUN_ram_02e38bcc
// 地址：0x2e38bcc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e38bcc(uint param_1,int param_2)

{
  int *piVar1;
  int unaff_gp;

  if (2 < param_1) {
    return 4;
  }
  piVar1 = (int *)(unaff_gp + 0x818 + param_1 * 0x14);
  if ((*piVar1 == 0) || (*(int *)(*piVar1 + 0xa8) == 0)) {
    return 5;
  }
  *(bool *)((int)piVar1 + 0xd) = param_2 != 0;
  *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) | 1;
  return 0;
}
