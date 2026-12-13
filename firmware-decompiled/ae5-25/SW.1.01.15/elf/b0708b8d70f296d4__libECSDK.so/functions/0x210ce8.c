// 功能：调用 FUN_0020edac 并返回其结果。
// 名称：ASN1_STRING_print_ex_fp
// 地址：0x210ce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_print_ex_fp(FILE *fp,ASN1_STRING *str,ulong flags)

{
  int iVar1;

  iVar1 = FUN_0020edac(fp,flags,str);
  return iVar1;
}
