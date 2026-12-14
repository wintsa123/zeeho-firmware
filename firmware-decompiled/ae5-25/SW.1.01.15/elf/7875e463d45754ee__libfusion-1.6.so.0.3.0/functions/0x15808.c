// 功能：实现 fusion_reactor_set_name：设置、写入或发送数据；调用 direct_messages_unimplemented，使用字符串 "fusion_reactor_set_name"，并访问全局量 DAT_000291d3，根据条件分支处理。
// 名称：fusion_reactor_set_name
// 地址：0x15808
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_reactor_set_name(void)

{
  undefined4 in_r3;

  if (((*direct_config & 0x10) == 0) && (DAT_000291d3 != '\0')) {
    direct_messages_unimplemented("fusion_reactor_set_name","reactor.c",0x71b,DAT_000291d3,in_r3);
    DAT_000291d3 = 0;
    return 0x192fa3ae;
  }
  return 0x192fa3ae;
}
