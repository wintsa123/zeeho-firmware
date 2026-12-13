// 功能：功能未能确认；可见对 bdi_unregister、bdi_exit 的调用。
// 名称：bdi_destroy
// 地址：0xc047564c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdi_destroy(undefined4 param_1)

{
  bdi_unregister();
  bdi_exit(param_1);
  return;
}
