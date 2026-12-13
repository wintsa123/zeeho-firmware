// 功能：功能未能确认；函数体调用了 FUN_00010e18。
// 名称：_FINI_0
// 地址：0x10e68
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024144 == '\0') {
    FUN_00010e18();
    DAT_00024144 = '\x01';
  }
  return;
}
