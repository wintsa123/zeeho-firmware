// 功能：通过过程链接表转发对 BUF_strlcpy 的调用。
// 名称：BUF_strlcpy
// 地址：0xdf1a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t BUF_strlcpy(char *dst,char *src,size_t siz)

{
  size_t sVar1;

  sVar1 = BUF_strlcpy(dst,src,siz);
  return sVar1;
}
