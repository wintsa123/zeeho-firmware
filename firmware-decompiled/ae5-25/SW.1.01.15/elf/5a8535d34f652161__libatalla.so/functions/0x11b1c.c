// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_init、FUN_00011678、BN_mod_mul、BN_free，根据条件分支处理，返回处理结果。
// 名称：FUN_00011b1c
// 地址：0x11b1c
// 组件：libatalla.so
// 反编译器：Ghidra 12.2

bool FUN_00011b1c(undefined4 param_1,BIGNUM *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,BIGNUM *param_7,BN_CTX *param_8)

{
  int iVar1;
  bool bVar2;
  BIGNUM BStack_34;

  BN_init(&BStack_34);
  iVar1 = FUN_00011678(param_2,param_3,param_4,param_7,param_8);
  if ((iVar1 == 0) || (iVar1 = FUN_00011678(&BStack_34,param_5,param_6,param_7,param_8), iVar1 == 0)
     ) {
    bVar2 = false;
  }
  else {
    iVar1 = BN_mod_mul(param_2,param_2,&BStack_34,param_7,param_8);
    bVar2 = iVar1 != 0;
  }
  BN_free(&BStack_34);
  return bVar2;
}
