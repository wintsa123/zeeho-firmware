// 功能：实现 ASN1_TIME_to_generalizedtime：处理相关业务逻辑；调用 ASN1_TIME_to_tm、FUN_0006b1a8，根据条件分支处理，返回处理结果。
// 名称：ASN1_TIME_to_generalizedtime
// 地址：0x6b424
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_GENERALIZEDTIME * ASN1_TIME_to_generalizedtime(ASN1_TIME *t,ASN1_GENERALIZEDTIME **out)

{
  int iVar1;
  ASN1_GENERALIZEDTIME *pAVar2;
  undefined1 auStack_3c [48];

  iVar1 = ASN1_TIME_to_tm(t,auStack_3c);
  pAVar2 = (ASN1_GENERALIZEDTIME *)0x0;
  if (iVar1 != 0) {
    if (out == (ASN1_GENERALIZEDTIME **)0x0) {
      pAVar2 = (ASN1_GENERALIZEDTIME *)FUN_0006b1a8(0,auStack_3c,0x18);
      return pAVar2;
    }
    pAVar2 = (ASN1_GENERALIZEDTIME *)FUN_0006b1a8(*out,auStack_3c,0x18);
    if (pAVar2 != (ASN1_GENERALIZEDTIME *)0x0) {
      *out = pAVar2;
    }
  }
  return pAVar2;
}
