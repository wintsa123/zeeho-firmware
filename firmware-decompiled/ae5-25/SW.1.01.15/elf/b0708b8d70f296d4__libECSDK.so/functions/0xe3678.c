// 功能：通过过程链接表转发对 BUF_strdup 的调用。
// 名称：BUF_strdup
// 地址：0xe3678
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * BUF_strdup(char *str)

{
  char *pcVar1;

  pcVar1 = BUF_strdup(str);
  return pcVar1;
}
