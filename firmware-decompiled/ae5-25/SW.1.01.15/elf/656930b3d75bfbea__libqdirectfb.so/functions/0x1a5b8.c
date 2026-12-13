// 功能：功能未能确认；可见对 QPlatformBackingStore 的调用。
// 名称：FUN_0001a5b8
// 地址：0x1a5b8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_0001a5b8(QPlatformBackingStore *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001a5b8_1_000339b4;
  FUN_0001a5ae(*(undefined4 *)(param_1 + 0x14));
  FUN_0001a5a4(*(undefined4 *)(param_1 + 0xc));
  QPlatformBackingStore::~QPlatformBackingStore(param_1);
  return param_1;
}
