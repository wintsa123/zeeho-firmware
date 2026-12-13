// 功能：功能未能确认；函数体调用了 FUN_00018188。
// 名称：_FINI_0
// 地址：0x181d8
// 组件：device_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00043618 == '\0') {
    FUN_00018188();
    DAT_00043618 = '\x01';
  }
  return;
}
