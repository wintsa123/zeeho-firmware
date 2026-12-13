// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0001e3e0
// 地址：0x1e3e0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e3e0(int param_1,int param_2)

{
  void *pvVar1;

  if ((*(void **)(param_1 + 0xc) != (void *)0x0) && (*(void **)(param_2 + 0xc) != (void *)0x0)) {
    pvVar1 = memcpy(*(void **)(param_1 + 0xc),*(void **)(param_2 + 0xc),0x1090);
    *(int *)((int)pvVar1 + 8) = (int)pvVar1 + 0x70;
  }
  return 1;
}
