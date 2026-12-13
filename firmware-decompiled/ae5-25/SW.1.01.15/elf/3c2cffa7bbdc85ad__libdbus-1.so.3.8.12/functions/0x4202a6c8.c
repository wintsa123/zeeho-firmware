// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x48 处的操作。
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
