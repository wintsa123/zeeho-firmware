// 功能：实现 ASN1_INTEGER_cmp：处理相关业务逻辑；调用 ASN1_STRING_cmp，根据条件分支处理，返回处理结果。
// 名称：ASN1_INTEGER_cmp
// 地址：0x66bf0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_INTEGER_cmp(ASN1_INTEGER *x,ASN1_INTEGER *y)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = x->type & 0x100;
  uVar3 = y->type & 0x100;
  if (uVar3 == uVar2) {
    iVar1 = ASN1_STRING_cmp(x,y);
    if (uVar3 != 0) {
      return -iVar1;
    }
  }
  else if (uVar2 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
