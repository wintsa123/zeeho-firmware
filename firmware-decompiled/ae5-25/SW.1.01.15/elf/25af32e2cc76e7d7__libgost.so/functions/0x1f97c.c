// 功能：功能未能确认；可见对 DSA_SIG_new、ERR_GOST_error 的调用。
// 名称：unpack_cp_signature
// 地址：0x1f97c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

DSA_SIG * unpack_cp_signature(int param_1,uint param_2)

{
  DSA_SIG *pDVar1;
  BIGNUM *pBVar2;

  pDVar1 = DSA_SIG_new();
  if (pDVar1 == (DSA_SIG *)0x0) {
    ERR_GOST_error(0x89,0x76,"gost_sign.c",0x146);
  }
  else {
    param_2 = param_2 >> 1;
    pBVar2 = (BIGNUM *)getbnfrombuf(param_1,param_2);
    pDVar1->s = pBVar2;
    pBVar2 = (BIGNUM *)getbnfrombuf(param_1 + param_2,param_2);
    pDVar1->r = pBVar2;
  }
  return pDVar1;
}
