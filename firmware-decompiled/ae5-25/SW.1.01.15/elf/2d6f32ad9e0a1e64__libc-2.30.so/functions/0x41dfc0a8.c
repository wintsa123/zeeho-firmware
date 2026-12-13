// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_41dfc0a8
// 地址：0x41dfc0a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dfc0a8(int *param_1)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *param_1;
  pvVar1 = realloc((void *)param_1[2],(iVar2 + 8) * 0x14);
  if (pvVar1 == (void *)0x0) {
    return 0xc;
  }
  param_1[2] = (int)pvVar1;
  *param_1 = iVar2 + 8;
  return 0;
}
