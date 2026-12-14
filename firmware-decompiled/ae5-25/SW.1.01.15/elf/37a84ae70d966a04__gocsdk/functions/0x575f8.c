// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c53c，读写参数对象字段。
// 名称：FUN_000575f8
// 地址：0x575f8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000575f8(int param_1,undefined4 param_2)

{
  int iVar1;

  FUN_0007c53c(*(undefined4 *)(param_1 + 0xd898));
  iVar1 = FUN_0007c53c(*(undefined4 *)(param_1 + 0xd894),param_2);
  *(int *)(param_1 + 0xd89c) = *(int *)(param_1 + 0xd89c) + iVar1 * -0x40;
  return;
}
