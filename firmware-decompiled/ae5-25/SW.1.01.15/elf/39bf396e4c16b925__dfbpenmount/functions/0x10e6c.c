// 功能：功能未能确认；函数体调用了 FUN_00010e1c。
// 名称：_FINI_0
// 地址：0x10e6c
// 组件：dfbpenmount
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    FUN_00010e1c();
    DAT_00022080 = '\x01';
  }
  return;
}
