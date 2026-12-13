// 功能：功能未能确认；可见对 engine_table_register 的调用。
// 名称：ENGINE_set_default_pkey_asn1_meths
// 地址：0x1ce060
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_pkey_asn1_meths(ENGINE *e)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((*(code **)(e + 0x30) == (code *)0x0) ||
     (iVar1 = (**(code **)(e + 0x30))(e,0,local_14), iVar1 < 1)) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_003727bc,&LAB_001cdf78_1,e,local_14[0],iVar1,1);
  return iVar1;
}
