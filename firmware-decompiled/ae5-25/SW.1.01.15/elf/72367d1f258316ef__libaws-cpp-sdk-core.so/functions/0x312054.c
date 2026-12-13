// 功能：通过过程链接表转发对 OBJ_cmp 的调用。
// 名称：OBJ_cmp
// 地址：0x312054
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_cmp(ASN1_OBJECT *a,ASN1_OBJECT *b)

{
  int iVar1;

  iVar1 = OBJ_cmp(a,b);
  return iVar1;
}
