// 功能：实现 direct_thread_type_name：处理相关业务逻辑；使用字符串 "DEFAULT"，按多分支选择处理路径，返回处理结果。
// 名称：direct_thread_type_name
// 地址：0x1ea28
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * direct_thread_type_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "DEFAULT";
  case 0xffffffec:
    return "CRITICAL";
  default:
    return "<unknown>";
  case 0xfffffff1:
    return "MESSAGING";
  case 0xfffffff4:
    return "OUTPUT";
  case 0xfffffff6:
    return "INPUT";
  case 0xfffffffb:
    return "CLEANUP";
  }
}
