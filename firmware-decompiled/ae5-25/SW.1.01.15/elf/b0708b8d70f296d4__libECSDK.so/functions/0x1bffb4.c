// 功能：实现 OBJ_new_nid：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_0036284c，返回处理结果。
// 名称：OBJ_new_nid
// 地址：0x1bffb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_new_nid(int num)

{
  int iVar1;

  iVar1 = DAT_0036284c;
  DAT_0036284c = DAT_0036284c + num;
  return iVar1;
}
