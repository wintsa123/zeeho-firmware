// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e740、FUN_0001ccf4，读写参数对象字段。
// 名称：FUN_0002d618
// 地址：0x2d618
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002d618(int param_1,undefined4 param_2)

{
  FUN_0001e740(*(undefined4 *)(param_1 + 0xc),0);
  FUN_0001ccf4(param_1,0,0,param_2);
  return;
}
