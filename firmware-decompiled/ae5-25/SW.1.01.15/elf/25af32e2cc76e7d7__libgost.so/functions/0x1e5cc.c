// 功能：功能未能确认；可见对 EVP_DigestFinal_ex 的调用。
// 名称：FUN_0001e5cc
// 地址：0x1e5cc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_0001e5cc(undefined4 param_1,uchar *param_2,uint *param_3,EVP_MD_CTX *param_4)

{
  int iVar1;
  uint local_c;

  local_c = *param_3;
  if (param_2 == (uchar *)0x0) {
    iVar1 = 1;
    *param_3 = 4;
  }
  else {
    iVar1 = EVP_DigestFinal_ex(param_4,param_2,&local_c);
    *param_3 = local_c;
  }
  return iVar1;
}
