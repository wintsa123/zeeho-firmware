// 功能：实现 OBJ_new_nid：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_001dc0c8，返回处理结果。
// 名称：OBJ_new_nid
// 地址：0x121404
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_new_nid(int num)

{
  int iVar1;

  iVar1 = DAT_001dc0c8;
  DAT_001dc0c8 = num + DAT_001dc0c8;
  return iVar1;
}
