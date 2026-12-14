// 功能：实现 ENGINE_register_DH：初始化、分配或创建对象并建立所需关联；调用 engine_table_register，操作全局量 DAT_003727b0、LAB_001cdc8c_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_register_DH
// 地址：0x1cdca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_register_DH(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x10) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_003727b0,&LAB_001cdc8c_1,e,&DAT_002df43c,1,0);
  return iVar1;
}
