// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：nl_addr_alloc
// 地址：0x16810
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_addr_alloc(int param_1)

{
  void *pvVar1;

  pvVar1 = calloc(1,param_1 + 0x14);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 4) = param_1;
    *(undefined4 *)((int)pvVar1 + 0x10) = 1;
  }
  return;
}
