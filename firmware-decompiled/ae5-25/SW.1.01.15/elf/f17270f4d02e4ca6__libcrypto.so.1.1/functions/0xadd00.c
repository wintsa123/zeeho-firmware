// 功能：内部函数：设置、写入或发送数据；调用 BIO_indent、BN_num_bits、BIO_printf、ASN1_bn_print，使用字符串 "%s: (%d bit) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000add00
// 地址：0xadd00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000add00(BIO *param_1,int param_2,int param_3)

{
  int iVar1;
  BIGNUM *num;
  int iVar2;
  BIGNUM *num_00;

  iVar2 = *(int *)(param_2 + 0x18);
  num_00 = *(BIGNUM **)(iVar2 + 0x14);
  num = *(BIGNUM **)(iVar2 + 0x18);
  if (num != (BIGNUM *)0x0) {
    iVar1 = BIO_indent(param_1,param_3,0x80);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = BN_num_bits(*(BIGNUM **)(iVar2 + 8));
    iVar1 = BIO_printf(param_1,"%s: (%d bit)\n","Private-Key",iVar1);
    if (iVar1 < 1) {
      return false;
    }
  }
  iVar1 = ASN1_bn_print(param_1,"priv:",num,(uchar *)0x0,param_3);
  if ((((iVar1 == 0) ||
       (iVar1 = ASN1_bn_print(param_1,"pub: ",num_00,(uchar *)0x0,param_3), iVar1 == 0)) ||
      (iVar1 = ASN1_bn_print(param_1,"P:   ",*(BIGNUM **)(iVar2 + 8),(uchar *)0x0,param_3),
      iVar1 == 0)) ||
     (iVar1 = ASN1_bn_print(param_1,"Q:   ",*(BIGNUM **)(iVar2 + 0xc),(uchar *)0x0,param_3),
     iVar1 == 0)) {
    return false;
  }
  iVar2 = ASN1_bn_print(param_1,"G:   ",*(BIGNUM **)(iVar2 + 0x10),(uchar *)0x0,param_3);
  return iVar2 != 0;
}
