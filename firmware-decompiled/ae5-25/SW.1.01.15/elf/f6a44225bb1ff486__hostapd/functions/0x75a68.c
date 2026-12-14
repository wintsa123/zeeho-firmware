// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_POINT_is_on_curve，返回处理结果。
// 名称：FUN_00075a68
// 地址：0x75a68
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_00075a68(undefined4 *param_1,EC_POINT *param_2)

{
  int iVar1;

  iVar1 = EC_POINT_is_on_curve((EC_GROUP *)*param_1,param_2,(BN_CTX *)param_1[2]);
  return iVar1 == 1;
}
