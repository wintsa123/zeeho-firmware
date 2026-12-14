// 功能：实现 asn1_const_Finish：处理相关业务逻辑；调用 ASN1_const_check_infinite_end，操作全局量 LAB_001e1248，根据条件分支处理，返回处理结果。
// 名称：asn1_const_Finish
// 地址：0x1e1234
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_const_Finish(ASN1_const_CTX *c)

{
  int iVar1;

  iVar1 = c->slen;
  if (c->inf == 0x21) {
    if (c->eos == 0) {
      iVar1 = ASN1_const_check_infinite_end(&c->p,iVar1);
      if (iVar1 == 0) {
        c->error = 0x3f;
        return 0;
      }
      iVar1 = c->slen;
      goto joined_r0x001e126a;
    }
    if (iVar1 == 0) {
      return 1;
    }
  }
  else {
joined_r0x001e126a:
    if (iVar1 == 0) {
      return 1;
    }
    if (-1 < c->inf << 0x1f) goto LAB_001e1248;
  }
  if (-1 < iVar1) {
    return 1;
  }
LAB_001e1248:
  c->error = 0x3e;
  return 0;
}
