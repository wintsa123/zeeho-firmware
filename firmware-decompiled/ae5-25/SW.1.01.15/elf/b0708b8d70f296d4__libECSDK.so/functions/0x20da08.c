// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ASN1_item_new。
// 名称：FUN_0020da08
// 地址：0x20da08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0020da08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *unaff_r7;

  (*unaff_r7)(param_1,param_3,param_3,param_4,param_3,param_4);
  ASN1_item_new(*(ASN1_ITEM **)(_FUN_0020da1c + 0x20da18 + FUN_0020da1c));
  return;
}
