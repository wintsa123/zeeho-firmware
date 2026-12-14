// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076780，读写参数对象字段，返回处理结果。
// 名称：FUN_0005e248
// 地址：0x5e248
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e248(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x24) = 0;
  iVar1 = FUN_00076780(*(undefined4 *)(param_1 + 0x30));
  return *(undefined4 *)(iVar1 + 4);
}
