// 功能：复制字符串 并返回调用结果。
// 名称：mDNSPlatformStrCopy
// 地址：0x147cc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * mDNSPlatformStrCopy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}
