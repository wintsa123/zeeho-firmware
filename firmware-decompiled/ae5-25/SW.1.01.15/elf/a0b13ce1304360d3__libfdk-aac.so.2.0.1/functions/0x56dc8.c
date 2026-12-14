// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00055120，读写参数对象字段。
// 名称：FUN_00056dc8
// 地址：0x56dc8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00056dc8(int param_1)

{
  FUN_000a8b30(param_1,0xa94);
  *(undefined1 *)(param_1 + 0x887) = 0xf;
  *(undefined4 *)(param_1 + 0x878) = 0;
  *(undefined4 *)(param_1 + 0x868) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x881) = 0xff;
  FUN_00055120(param_1 + 0x694);
  return;
}
