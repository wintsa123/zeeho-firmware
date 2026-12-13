// 功能：功能未能确认；可见对 EVP_MD_size 的调用。
// 名称：FUN_000528f4
// 地址：0x528f4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000528f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  EVP_MD *md;
  int iVar1;

  md = (EVP_MD *)FUN_00030544();
  iVar1 = EVP_MD_size(md);
  *param_5 = iVar1;
  FUN_000526ac(param_1,md,param_3,0,0,param_2);
  return;
}
