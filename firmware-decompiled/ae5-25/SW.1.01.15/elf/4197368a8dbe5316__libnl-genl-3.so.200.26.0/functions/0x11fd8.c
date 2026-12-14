// 功能：实现 genl_ctrl_alloc_cache：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_00011b2c，使用常量 0x241c8。
// 名称：genl_ctrl_alloc_cache
// 地址：0x11fd8
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void genl_ctrl_alloc_cache(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00011b2c)(0x241c8,param_1,param_2);
  return;
}
