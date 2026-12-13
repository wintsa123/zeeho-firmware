// 功能：功能未能确认。
// 名称：FUN_42017b5c
// 地址：0x42017b5c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42017b5c(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x28) + 4) == 0) {
    thunk_FUN_4202d33c(param_1 + 8);
    return;
  }
  return;
}
