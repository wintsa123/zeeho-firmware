// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_CTX_start、BN_CTX_get、BN_rand、BN_div、BN_sub，操作全局量 DAT_00179802、LAB_00094092，根据条件分支处理，包含循环遍历。
// 名称：FUN_00094064
// 地址：0x94064
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00094064(BIGNUM *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  BIGNUM *rem;
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  ushort *puVar5;
  ushort *puVar4;

  BN_CTX_start(param_5);
  rem = BN_CTX_get(param_5);
  if ((((rem != (BIGNUM *)0x0) && (iVar1 = BN_rand(param_1,param_2,0,1), iVar1 != 0)) &&
      (iVar1 = BN_div((BIGNUM *)0x0,rem,param_1,param_3,param_5), iVar1 != 0)) &&
     (iVar1 = BN_sub(param_1,param_1,rem), iVar1 != 0)) {
    if (param_4 == (BIGNUM *)0x0) {
      iVar1 = BN_add_word(param_1,1);
    }
    else {
      iVar1 = BN_add(param_1,param_1,param_4);
    }
    while (iVar1 != 0) {
      puVar4 = &DAT_00179802;
      while( true ) {
        puVar5 = puVar4 + 1;
        uVar2 = BN_mod_word(param_1,(uint)*puVar4);
        if (uVar2 == 0xffffffff) goto LAB_00094092;
        if (uVar2 < 2) break;
        puVar4 = puVar5;
        if (puVar5 == (ushort *)0x17a800) {
          uVar3 = 1;
          goto LAB_00094094;
        }
      }
      iVar1 = BN_add(param_1,param_1,param_3);
    }
  }
LAB_00094092:
  uVar3 = 0;
LAB_00094094:
  BN_CTX_end(param_5);
  return uVar3;
}
