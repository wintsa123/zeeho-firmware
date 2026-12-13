// 功能：功能未能确认。
// 名称：FUN_004c6668
// 地址：0x4c6668
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004c6668(int param_1,char param_2)

{
  undefined1 uVar1;

  if ((*(char *)(param_1 + 0xac) == '\"') && ((param_2 == '\x15' || (param_2 == '\x14')))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
