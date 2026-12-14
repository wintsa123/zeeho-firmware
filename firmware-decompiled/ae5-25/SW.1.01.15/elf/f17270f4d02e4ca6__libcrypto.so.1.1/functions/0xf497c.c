// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_POINT_is_at_infinity、FUN_000f4710、ERR_put_error，使用字符串 "crypto/ec/ecp_nistz256.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000f497c
// 地址：0xf497c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f497c(EC_GROUP *param_1,EC_POINT *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_000f4710(param_2,param_3,param_4);
    return uVar2;
  }
  ERR_put_error(0x10,0xf0,0x6a,"crypto/ec/ecp_nistz256.c",0x550);
  return 0;
}
