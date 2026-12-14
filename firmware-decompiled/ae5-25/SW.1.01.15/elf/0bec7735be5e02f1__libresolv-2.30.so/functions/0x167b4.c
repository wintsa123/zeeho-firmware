// 功能：实现 ns_msg_getflag：处理相关业务逻辑；操作全局量 DAT_0001accc、DAT_0001acd0，返回处理结果。
// 名称：ns_msg_getflag
// 地址：0x167b4
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_msg_getflag(ns_msg param_1,int param_2)

{
  int in_stack_00000020;

  return (int)((&DAT_0001accc)[in_stack_00000020 * 2] & (uint)param_1._8_4_ >> 0x10) >>
         ((&DAT_0001acd0)[in_stack_00000020 * 2] & 0xff);
}
