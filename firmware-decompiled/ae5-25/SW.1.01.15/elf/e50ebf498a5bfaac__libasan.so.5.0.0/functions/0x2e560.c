// 功能：通过过程链接表转发对 personality 的调用。
// 名称：personality
// 地址：0x2e560
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int personality(ulong __persona)

{
  int iVar1;

  iVar1 = personality(__persona);
  return iVar1;
}
