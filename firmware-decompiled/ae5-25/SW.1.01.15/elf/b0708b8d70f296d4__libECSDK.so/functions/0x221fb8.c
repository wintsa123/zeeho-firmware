// 功能：功能未能确认；可见对 engine_table_register 的调用。
// 名称：ENGINE_register_ECDH
// 地址：0x221fb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_register_ECDH(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x14) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_00373ff0,&LAB_00221f9c_1,e,&DAT_002e99c8,1,0);
  return iVar1;
}
