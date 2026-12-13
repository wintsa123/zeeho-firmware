// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// 名称：FUN_0002b4c0
// 地址：0x2b4c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 *
FUN_0002b4c0(undefined1 param_1,undefined2 param_2,undefined1 param_3,void *param_4,size_t param_5)

{
  undefined1 *puVar1;

  puVar1 = calloc(1,param_5 + 8);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = param_1;
    *(undefined2 *)(puVar1 + 2) = param_2;
    puVar1[1] = param_3;
    *(size_t *)(puVar1 + 4) = param_5;
    if (param_5 != 0) {
      memcpy(puVar1 + 8,param_4,param_5);
      return puVar1;
    }
  }
  return puVar1;
}
