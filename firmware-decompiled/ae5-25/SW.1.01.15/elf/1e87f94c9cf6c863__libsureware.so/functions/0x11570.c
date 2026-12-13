// 功能：通过过程链接表转发对 ENGINE_set_DH 的调用。
// 名称：ENGINE_set_DH
// 地址：0x11570
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
  int iVar1;

  iVar1 = ENGINE_set_DH(e,dh_meth);
  return iVar1;
}
