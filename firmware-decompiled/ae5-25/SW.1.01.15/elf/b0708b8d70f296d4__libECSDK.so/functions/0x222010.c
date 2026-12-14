// 功能：实现 ENGINE_set_default_ECDH：设置、写入或发送数据；调用 engine_table_register，操作全局量 DAT_00373ff0、LAB_00221f9c_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_default_ECDH
// 地址：0x222010
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_ECDH(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x14) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_00373ff0,&LAB_00221f9c_1,e,&DAT_002e99c8,1,1);
  return iVar1;
}
