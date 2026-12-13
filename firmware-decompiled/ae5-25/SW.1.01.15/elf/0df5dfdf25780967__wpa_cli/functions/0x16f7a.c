// 功能：将调用转发给外部函数 setenv。
// 名称：setenv
// 地址：0x16f7a
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;

  iVar1 = setenv(__name,__value,__replace);
  return iVar1;
}
