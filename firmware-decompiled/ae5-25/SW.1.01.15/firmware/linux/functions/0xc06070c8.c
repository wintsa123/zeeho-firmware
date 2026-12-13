// 功能：功能未能确认。
// 名称：match_keycode
// 地址：0xc06070c8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool match_keycode(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;

  if (*(char *)(param_1 + 0xe) == '\x01') {
    bVar1 = *(ushort *)(param_1 + 0xc) == param_3;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
