// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202a684、thunk_FUN_4202f2a0，读写参数对象字段。
// 名称：FUN_4202a6c8
// 地址：0x4202a6c8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a6c8(int param_1)

{
  FUN_4202a684();
  thunk_FUN_4202f2a0(*(undefined4 *)(param_1 + 0x48),0);
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}
