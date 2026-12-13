// 功能：通过过程链接表转发对 XOSAL::Connection::Connection 的调用。
// 名称：Connection
// 地址：0x1302c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall
XOSAL::Connection::Connection
          (Connection *this,char *param_1,int param_2,_func_void_void_ptr_uint_void_ptr_int *param_3
          ,void *param_4)

{
  Connection(this,param_1,param_2,param_3,param_4);
  return;
}
