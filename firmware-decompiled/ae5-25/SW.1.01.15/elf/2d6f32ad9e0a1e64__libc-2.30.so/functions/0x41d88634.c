// 功能：通过过程链接表转发对 raise 的调用。
// 名称：raise
// 地址：0x41d88634
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int raise(int __sig)

{
  int iVar1;

  iVar1 = raise(__sig);
  return iVar1;
}
