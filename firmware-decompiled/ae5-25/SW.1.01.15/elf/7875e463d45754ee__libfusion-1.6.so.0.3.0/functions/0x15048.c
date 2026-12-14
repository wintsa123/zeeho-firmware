// 功能：实现 fusion_object_activate：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：fusion_object_activate
// 地址：0x15048
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_object_activate(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return 0;
}
