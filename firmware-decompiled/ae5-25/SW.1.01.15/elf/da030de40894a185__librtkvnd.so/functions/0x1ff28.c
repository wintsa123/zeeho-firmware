// 功能：实现 allocate_connection_by_handle：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理。
// 名称：allocate_connection_by_handle
// 地址：0x1ff28
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void allocate_connection_by_handle(undefined2 param_1)

{
  void *pvVar1;

  pvVar1 = malloc(0x38);
  if (pvVar1 != (void *)0x0) {
    *(undefined2 *)((int)pvVar1 + 8) = param_1;
    *(undefined1 *)((int)pvVar1 + 0xb) = 0;
  }
  return;
}
