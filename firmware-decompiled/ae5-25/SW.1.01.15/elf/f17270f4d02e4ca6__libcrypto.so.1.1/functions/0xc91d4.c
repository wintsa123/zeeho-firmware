// 功能：功能未能确认；可见将 param_1 写入 DAT_001db9c8 的操作。
// 名称：EC_KEY_set_default_method
// 地址：0xc91d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_set_default_method(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_001d7ee0;
  }
  DAT_001db9c8 = param_1;
  return;
}
