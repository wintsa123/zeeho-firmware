// 功能：校验连接管理器系统 vtable 有效性：4 个函数指针均非空返回 1，否则 0。
// 名称：aws_http_connection_manager_system_vtable_is_valid
// 地址：0x425a24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_http_connection_manager_system_vtable_is_valid(int *param_1)

{
  undefined1 uVar1;

  if ((((*param_1 == 0) || (param_1[1] == 0)) || (param_1[2] == 0)) || (param_1[3] == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
