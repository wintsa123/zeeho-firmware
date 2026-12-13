// 功能：通过过程链接表转发对 sprintf 的调用。
// 名称：sprintf
// 地址：0x2e368
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sprintf(__s,__format);
  return iVar1;
}
