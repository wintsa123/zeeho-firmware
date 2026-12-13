// 功能：功能未能确认；可见对 BN_set_word、ERR_put_error 的调用。
// 名称：BN_bntest_rand
// 地址：0x951d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_bntest_rand(BIGNUM *rnd,int bits,int top,int bottom)

{
  int iVar1;

  if (bits == 0) {
    if (bottom == 0 && top == -1) {
      BN_set_word(rnd,0);
      return 1;
    }
  }
  else if ((-1 < bits) && (top < 1 || bits != 1)) {
    iVar1 = FUN_00094dfc(1,rnd,bits,top,bottom);
    return iVar1;
  }
  ERR_put_error(3,0x7f,0x76,"crypto/bn/bn_rand.c",0x5d);
  return 0;
}
