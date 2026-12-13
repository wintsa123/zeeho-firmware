// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// 名称：plist_new_data
// 地址：0x17004
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_new_data(void *param_1,undefined4 param_2,size_t param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *__dest;

  puVar1 = calloc(0x18,1);
  puVar1[4] = 7;
  __dest = malloc(param_3);
  *puVar1 = __dest;
  memcpy(__dest,param_1,param_3);
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  FUN_00018254(0,puVar1);
  return;
}
