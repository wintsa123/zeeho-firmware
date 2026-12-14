// 功能：实现 mallinfo：处理相关业务逻辑；操作全局量 DAT_0015af58，返回处理结果。
// 名称：mallinfo
// 地址：0xd194c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 mallinfo(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*DAT_0015af58)(param_1,0,0x28,DAT_0015af58,param_4);
  return param_1;
}
