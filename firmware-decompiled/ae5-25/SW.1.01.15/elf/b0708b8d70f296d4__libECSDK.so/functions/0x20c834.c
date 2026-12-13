// 功能：功能未能确认；可见对 engine_table_register 的调用。
// 名称：ENGINE_set_default_ciphers
// 地址：0x20c834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_ciphers(ENGINE *e)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((*(code **)(e + 0x24) == (code *)0x0) ||
     (iVar1 = (**(code **)(e + 0x24))(e,0,local_14), iVar1 < 1)) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_00372d58,&LAB_0020c7b8_1,e,local_14[0],iVar1,1);
  return iVar1;
}
