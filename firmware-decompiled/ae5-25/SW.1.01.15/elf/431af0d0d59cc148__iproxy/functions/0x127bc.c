// 功能：将调用转发给外部函数 close。
// 名称：close
// 地址：0x127bc
// 组件：iproxy
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}
