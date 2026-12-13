// 功能：功能未能确认。
// 名称：FUN_0002aa80
// 地址：0x2aa80
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_0002aa80(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return *(int *)(*(int *)(param_1 + 0xc) + 4) != 0;
  }
  return true;
}
