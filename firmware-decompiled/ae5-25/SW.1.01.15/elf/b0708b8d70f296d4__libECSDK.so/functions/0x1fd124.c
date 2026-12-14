// 功能：实现 BN_pseudo_rand_range：处理相关业务逻辑；调用 BN_num_bits、BN_set_word、BN_is_bit_set、BN_pseudo_rand、BN_cmp，使用字符串 "bn_rand.c"，根据条件分支处理，包含循环遍历。
// 名称：BN_pseudo_rand_range
// 地址：0x1fd124
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_pseudo_rand_range(BIGNUM *rnd,BIGNUM *range)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((range->neg == 0) && (range->top != 0)) {
    iVar3 = BN_num_bits(range);
    if (iVar3 == 1) {
      BN_set_word(rnd,0);
      iVar3 = 1;
    }
    else {
      iVar1 = BN_is_bit_set(range,iVar3 + -2);
      if ((iVar1 == 0) && (iVar1 = BN_is_bit_set(range,iVar3 + -3), iVar1 == 0)) {
        iVar1 = 100;
        do {
          iVar2 = BN_pseudo_rand(rnd,iVar3 + 1,-1,0);
          if ((iVar2 == 0) ||
             ((iVar2 = BN_cmp(rnd,range), -1 < iVar2 &&
              ((iVar2 = BN_sub(rnd,rnd,range), iVar2 == 0 ||
               ((iVar2 = BN_cmp(rnd,range), -1 < iVar2 &&
                (iVar2 = BN_sub(rnd,rnd,range), iVar2 == 0)))))))) {
            return 0;
          }
          iVar1 = iVar1 + -1;
          if (iVar1 == 0) {
            ERR_put_error(3,0x7a,0x71,"bn_rand.c",0x106);
            return 0;
          }
          iVar2 = BN_cmp(rnd,range);
        } while (-1 < iVar2);
      }
      else {
        iVar1 = 100;
        do {
          iVar2 = BN_pseudo_rand(rnd,iVar3,-1,0);
          if (iVar2 == 0) {
            return 0;
          }
          iVar1 = iVar1 + -1;
          if (iVar1 == 0) {
            ERR_put_error(3,0x7a,0x71,"bn_rand.c",0x113);
            return 0;
          }
          iVar2 = BN_cmp(rnd,range);
        } while (-1 < iVar2);
      }
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
    ERR_put_error(3,0x7a,0x73,"bn_rand.c",0xe5);
  }
  return iVar3;
}
