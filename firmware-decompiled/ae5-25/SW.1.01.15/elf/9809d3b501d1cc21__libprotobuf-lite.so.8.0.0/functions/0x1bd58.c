// 功能：实现 SetLogHandler：设置、写入或发送数据；调用 google::protobuf::SetLogHandler，操作全局量 DAT_000373ac，根据条件分支处理，返回处理结果。
// 名称：SetLogHandler
// 地址：0x1bd58
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SetLogHandler(void (*)(google::protobuf::LogLevel, char const*, int,
   std::__cxx11::string const&)) */

code * google::protobuf::SetLogHandler(_func_void_LogLevel_char_ptr_int_string_ptr *param_1)

{
  code *pcVar1;

  pcVar1 = DAT_000373ac;
  if (param_1 == (_func_void_LogLevel_char_ptr_int_string_ptr *)0x0) {
    param_1 = internal::NullLogHandler;
  }
  DAT_000373ac = param_1;
  if (pcVar1 == internal::NullLogHandler) {
    pcVar1 = (code *)0x0;
  }
  return pcVar1;
}
