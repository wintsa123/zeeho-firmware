// 功能：实现 ENGINE_set_default_pkey_meths：设置、写入或发送数据；调用 engine_table_register，操作全局量 DAT_003727b8、LAB_001cde1c_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_default_pkey_meths
// 地址：0x1cde98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_pkey_meths(ENGINE *e)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((*(code **)(e + 0x2c) == (code *)0x0) ||
     (iVar1 = (**(code **)(e + 0x2c))(e,0,local_14), iVar1 < 1)) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_003727b8,&LAB_001cde1c_1,e,local_14[0],iVar1,1);
  return iVar1;
}
