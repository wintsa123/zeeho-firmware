// 功能：功能未能确认。
// 名称：FUN_415d7a7e
// 地址：0x415d7a7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415d7a7e(int param_1)

{
  if (*(char *)(param_1 + 0x180) < '\0') {
    return false;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x180) << 0x1c) < 0) {
    return true;
  }
  return (*(byte *)(param_1 + 0x181) & 7) == 0;
}
