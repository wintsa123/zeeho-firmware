// 功能：功能未能确认；可见对 engine_table_register 的调用。
// 名称：ENGINE_set_default_DSA
// 地址：0x1cdc38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_DSA(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0xc) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_003727ac,&LAB_001cdbc4_1,e,&DAT_002df438,1,1);
  return iVar1;
}
