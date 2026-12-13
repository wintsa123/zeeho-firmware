// 功能：功能未能确认；函数体调用了 FUN_00011074。
// 名称：_FINI_0
// 地址：0x110c4
// 组件：as_record
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023828 == '\0') {
    FUN_00011074();
    DAT_00023828 = '\x01';
  }
  return;
}
