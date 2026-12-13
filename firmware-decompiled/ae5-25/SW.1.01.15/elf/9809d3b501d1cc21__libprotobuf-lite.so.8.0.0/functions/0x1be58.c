// 功能：调用 operator_new 分配对象存储空间。
// 名称：InitShutdownFunctions
// 地址：0x1be58
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::InitShutdownFunctions() */

void google::protobuf::internal::InitShutdownFunctions(void)

{
  Mutex *this;

  shutdown_functions = operator_new(0xc);
  *shutdown_functions = 0;
  shutdown_functions[1] = 0;
  shutdown_functions[2] = 0;
  this = operator_new(4);
  Mutex::Mutex(this);
  shutdown_functions_mutex = this;
  return;
}
