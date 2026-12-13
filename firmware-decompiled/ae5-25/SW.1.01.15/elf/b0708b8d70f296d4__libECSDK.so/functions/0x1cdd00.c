// 功能：功能未能确认；可见对 engine_table_register 的调用。
// 名称：ENGINE_set_default_DH
// 地址：0x1cdd00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_DH(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x10) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_003727b0,&LAB_001cdc8c_1,e,&DAT_002df43c,1,1);
  return iVar1;
}
