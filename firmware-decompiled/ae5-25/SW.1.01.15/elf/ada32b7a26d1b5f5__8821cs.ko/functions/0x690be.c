// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：rtw_is_file_readable_with_size
// 地址：0x690be
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_file_readable_with_size(void)

{
  int iVar1;

  iVar1 = FUN_00067b12();
  return iVar1 == 0;
}
