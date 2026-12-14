// 功能：实现 RSA_private_decrypt：处理相关业务逻辑；使用常量 0x001b5ccc，返回处理结果。
// 名称：RSA_private_decrypt
// 地址：0x1b5cc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_private_decrypt(int flen,uchar *from,uchar *to,RSA *rsa,int padding)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x001b5ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*rsa->meth->rsa_priv_dec)(flen,from,to,rsa,padding);
  return iVar1;
}
