// 功能：功能未能确认；可见对 engine_table_register 的调用。
// 名称：ENGINE_set_default_RSA
// 地址：0x1b60d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_RSA(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 8) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_00371200,&LAB_001b6060_1,e,&DAT_002d4710,1,1);
  return iVar1;
}
