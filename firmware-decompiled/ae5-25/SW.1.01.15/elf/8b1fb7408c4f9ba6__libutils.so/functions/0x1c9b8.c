// 功能：内部函数：作为内部辅助例程执行数据处理；调用 utf8_to_utf16_length、android::SharedBuffer::alloc、FUN_0001c99c、utf8_to_utf16，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c9b8
// 地址：0x1c9b8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int FUN_0001c9b8(undefined4 param_1,int param_2)

{
  int iVar1;

  if (((param_2 == 0) || (iVar1 = utf8_to_utf16_length(), iVar1 < 0)) ||
     (iVar1 = android::SharedBuffer::alloc((iVar1 + 1) * 2), iVar1 == 0)) {
    iVar1 = FUN_0001c99c();
    return iVar1;
  }
  utf8_to_utf16(param_1,param_2,iVar1 + 0x10);
  return iVar1 + 0x10;
}
