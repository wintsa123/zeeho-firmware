// 功能：构造 Connection 对象。
// 名称：Connection
// 地址：0x143a8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Connection::Connection(char const*, int, void (*)(void*, unsigned int, void*, int), void*)
    */

Connection * __thiscall
XOSAL::Connection::Connection
          (Connection *this,char *param_1,int param_2,_func_void_void_ptr_uint_void_ptr_int *param_3
          ,void *param_4)

{
  *(char **)this = param_1;
  *(int *)(this + 4) = param_2;
  *(_func_void_void_ptr_uint_void_ptr_int **)(this + 0xc) = param_3;
  *(void **)(this + 0x10) = param_4;
  connect(this);
  return this;
}
