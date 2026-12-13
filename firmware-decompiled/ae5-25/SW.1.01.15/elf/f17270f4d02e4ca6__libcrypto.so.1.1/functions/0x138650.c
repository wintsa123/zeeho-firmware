// 功能：功能未能确认。
// 名称：RSA_flags
// 地址：0x138650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_flags(RSA *r)

{
  int iVar1;

  iVar1 = 0;
  if (r != (RSA *)0x0) {
    iVar1 = r->meth->flags;
  }
  return iVar1;
}
