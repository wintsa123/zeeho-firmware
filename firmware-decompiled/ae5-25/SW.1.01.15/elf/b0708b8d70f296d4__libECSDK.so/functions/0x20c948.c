// 功能：实现 ENGINE_set_default_digests：设置、写入或发送数据；调用 engine_table_register，操作全局量 DAT_00372d5c、LAB_0020c8cc_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_default_digests
// 地址：0x20c948
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_digests(ENGINE *e)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((*(code **)(e + 0x28) == (code *)0x0) ||
     (iVar1 = (**(code **)(e + 0x28))(e,0,local_14), iVar1 < 1)) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_00372d5c,&LAB_0020c8cc_1,e,local_14[0],iVar1,1);
  return iVar1;
}
