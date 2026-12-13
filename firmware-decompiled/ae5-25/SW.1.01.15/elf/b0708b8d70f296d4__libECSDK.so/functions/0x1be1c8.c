// 功能：功能未能确认；本地入口关联外部符号 malloc。
// 名称：malloc
// 地址：0x1be1c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = (void *)(*DAT_0036280c)(__size);
  return pvVar1;
}
