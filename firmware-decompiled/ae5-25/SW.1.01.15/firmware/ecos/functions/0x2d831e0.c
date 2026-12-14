// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02d831e0
// 地址：0x2d831e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d831e0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  *param_1 = *(undefined4 *)(param_2 + 0xc);
  param_1[1] = *(undefined4 *)(param_2 + 8);
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  param_1[2] = *(undefined4 *)(param_2 + 4);
  param_1[4] = uVar1;
  return;
}
