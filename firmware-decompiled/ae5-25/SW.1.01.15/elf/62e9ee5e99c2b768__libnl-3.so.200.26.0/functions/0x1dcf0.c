// 功能：实现 nl_object_attr_list：处理相关业务逻辑；操作全局量 LAB_00015da0，读写参数对象字段。
// 名称：nl_object_attr_list
// 地址：0x1dcf0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_object_attr_list(int param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_00015da0)(param_1,*(undefined4 *)(param_1 + 0x20),param_2,param_3);
  return;
}
