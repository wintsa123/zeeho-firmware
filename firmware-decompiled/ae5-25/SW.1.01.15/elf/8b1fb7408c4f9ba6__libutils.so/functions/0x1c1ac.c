// 功能：功能未能确认；可见对 utf16_to_utf8_length、android::SharedBuffer::alloc 的调用。
// 名称：FUN_0001c1ac
// 地址：0x1c1ac
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int FUN_0001c1ac(undefined4 param_1,int param_2)

{
  int iVar1;

  if (((param_2 == 0) || (iVar1 = utf16_to_utf8_length(), iVar1 < 0)) ||
     (iVar1 = android::SharedBuffer::alloc(iVar1 + 1), iVar1 == 0)) {
    iVar1 = FUN_0001c160();
    return iVar1;
  }
  utf16_to_utf8(param_1,param_2,iVar1 + 0x10);
  return iVar1 + 0x10;
}
