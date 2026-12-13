// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：allocate_connection_by_handle
// 地址：0x1b778
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void allocate_connection_by_handle(undefined2 param_1)

{
  void *pvVar1;

  pvVar1 = malloc(0x14);
  if (pvVar1 != (void *)0x0) {
    *(undefined2 *)((int)pvVar1 + 8) = param_1;
  }
  return;
}
