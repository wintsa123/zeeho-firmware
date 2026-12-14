// 功能：实现 ENGINE_set_default_RAND：设置、写入或发送数据；调用 engine_table_register，操作全局量 DAT_003727b4、LAB_001cdd54_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_default_RAND
// 地址：0x1cddc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_RAND(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x1c) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_003727b4,&LAB_001cdd54_1,e,&DAT_002df440,1,1);
  return iVar1;
}
