// 功能：功能未能确认；函数体调用了 FUN_00010b48。
// 名称：_FINI_0
// 地址：0x10b98
// 组件：dfbg
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    FUN_00010b48();
    DAT_00022070 = '\x01';
  }
  return;
}
