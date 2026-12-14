// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000d0e14
// 地址：0xd0e14
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d0e14(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *param_2 = *(undefined4 *)(param_1 + 8);
  *param_3 = uVar1;
  return;
}
