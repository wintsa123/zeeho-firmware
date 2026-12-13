// 功能：功能未能确认；本地入口关联外部符号 realloc。
// 名称：realloc
// 地址：0x1be1d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = (void *)(*DAT_00362810)(__ptr);
  return pvVar1;
}
