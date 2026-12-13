// 功能：功能未能确认；函数体调用了 FUN_00050678。
// 名称：xmlRegisterDefaultInputCallbacks
// 地址：0x51248
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRegisterDefaultInputCallbacks(void)

{
  if (DAT_000f6fcc == 0) {
    FUN_00050678();
    return;
  }
  return;
}
