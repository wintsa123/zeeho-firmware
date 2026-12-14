// 功能：实现 fusion_kill：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：fusion_kill
// 地址：0x14790
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_kill(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 1;
  return 0;
}
