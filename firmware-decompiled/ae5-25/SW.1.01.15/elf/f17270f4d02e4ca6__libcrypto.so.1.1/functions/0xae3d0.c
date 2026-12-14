// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ASN1_bn_print，使用字符串 "priv:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ae3d0
// 地址：0xae3d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000ae3d0(BIO *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  BIGNUM *num;
  bool bVar3;

  iVar2 = *(int *)(param_2 + 0x18);
  num = *(BIGNUM **)(iVar2 + 0x14);
  iVar1 = ASN1_bn_print(param_1,"priv:",(BIGNUM *)0x0,(uchar *)0x0,param_3);
  if ((((iVar1 == 0) ||
       (iVar1 = ASN1_bn_print(param_1,"pub: ",num,(uchar *)0x0,param_3), iVar1 == 0)) ||
      (iVar1 = ASN1_bn_print(param_1,"P:   ",*(BIGNUM **)(iVar2 + 8),(uchar *)0x0,param_3),
      iVar1 == 0)) ||
     (iVar1 = ASN1_bn_print(param_1,"Q:   ",*(BIGNUM **)(iVar2 + 0xc),(uchar *)0x0,param_3),
     iVar1 == 0)) {
    bVar3 = false;
  }
  else {
    iVar1 = ASN1_bn_print(param_1,"G:   ",*(BIGNUM **)(iVar2 + 0x10),(uchar *)0x0,param_3);
    bVar3 = iVar1 != 0;
  }
  return bVar3;
}
