// 功能：功能未能确认；函数体调用了 FUN_00012210。
// 名称：_FINI_0
// 地址：0x12270
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028190 == '\0') {
    __cxa_finalize(DAT_0002818c);
    FUN_00012210();
    DAT_00028190 = '\x01';
  }
  return;
}
