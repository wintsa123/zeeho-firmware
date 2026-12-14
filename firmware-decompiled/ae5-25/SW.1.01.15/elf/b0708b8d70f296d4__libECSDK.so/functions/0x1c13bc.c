// 功能：实现 BN_set_word：设置、写入或发送数据；调用 bn_expand2，根据条件分支处理，返回处理结果。
// 名称：BN_set_word
// 地址：0x1c13bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_set_word(BIGNUM *a,ulong w)

{
  BIGNUM *pBVar1;

  if ((a->dmax < 1) && (pBVar1 = bn_expand2(a,1), pBVar1 == (BIGNUM *)0x0)) {
    return 0;
  }
  a->neg = 0;
  *a->d = w;
  a->top = (uint)(w != 0);
  return 1;
}
