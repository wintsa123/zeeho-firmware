// 功能：功能未能确认；可见对 _setjmp 的调用。
// 名称：FUN_00011188
// 地址：0x11188
// 组件：libidirectfbimageprovider_jpeg.so
// 反编译器：Ghidra 12.2

bool FUN_00011188(int param_1)

{
  int iVar1;

  iVar1 = _setjmp((__jmp_buf_tag *)(param_1 + 0x88));
  return iVar1 != 0;
}
