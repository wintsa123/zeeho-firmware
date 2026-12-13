// 功能：功能未能确认；本地入口关联外部符号 free。
// 名称：free
// 地址：0x19564c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*DAT_003624e0)(__ptr);
  return;
}
