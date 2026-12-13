// 功能：功能未能确认；可见对 engine_table_register 的调用。
// 名称：ENGINE_set_default_ECDSA
// 地址：0x20c764
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_ECDSA(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x18) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_00372d54,&LAB_0020c6f0_1,e,&DAT_002e7124,1,1);
  return iVar1;
}
