// 功能：销毁 bdi：先调 bdi_unregister 注销，再调 bdi_exit 释放资源。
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
