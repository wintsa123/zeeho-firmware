// 功能：功能未能确认；可见将 0 写入 DAT_20001560 的操作。
// 名称：FUN_0801db00
// 地址：0x801db00
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801db00(void)

{
  if (DAT_20001561 != '\x01') {
    DAT_20001560 = 0;
    DAT_20000144 = 0xff;
    DAT_20000145 = 0xff;
    DAT_2000167b = 0;
    DAT_20001561 = '\x01';
    FUN_0803adfc();
    FUN_0801d890();
  }
  return;
}
