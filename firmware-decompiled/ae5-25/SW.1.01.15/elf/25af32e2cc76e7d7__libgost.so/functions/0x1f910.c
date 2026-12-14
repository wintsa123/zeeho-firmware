// 功能：实现 getbnfrombuf：处理相关业务逻辑；调用 BN_bin2bn、BN_new、BN_set_word，操作全局量 LAB_0001f964，根据条件分支处理，包含循环遍历。
// 名称：getbnfrombuf
// 地址：0x1f910
// 组件：libgost.so
// 反编译器：Ghidra 12.2

BIGNUM * getbnfrombuf(uchar *param_1,int param_2)

{
  uchar uVar1;
  BIGNUM *pBVar2;

  uVar1 = *param_1;
  while (uVar1 == '\0') {
    if (param_2 == 0) goto LAB_0001f964;
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
    uVar1 = *param_1;
  }
  if (param_2 != 0) {
    pBVar2 = BN_bin2bn(param_1,param_2,(BIGNUM *)0x0);
    return pBVar2;
  }
LAB_0001f964:
  pBVar2 = BN_new();
  BN_set_word(pBVar2,0);
  return pBVar2;
}
