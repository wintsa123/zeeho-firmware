// 功能：实现 ENGINE_register_DSA：初始化、分配或创建对象并建立所需关联；调用 engine_table_register，操作全局量 DAT_003727ac、LAB_001cdbc4_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_register_DSA
// 地址：0x1cdbe0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_register_DSA(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0xc) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_003727ac,&LAB_001cdbc4_1,e,&DAT_002df438,1,0);
  return iVar1;
}
