// 功能：通过过程链接表转发对 ENGINE_set_digests 的调用。
// 名称：ENGINE_set_digests
// 地址：0x147e4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_digests(ENGINE *e,ENGINE_DIGESTS_PTR f)

{
  int iVar1;

  iVar1 = ENGINE_set_digests(e,f);
  return iVar1;
}
