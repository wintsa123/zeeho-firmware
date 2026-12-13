// 功能：通过过程链接表转发对 std::__shared_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x2ebf4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<apis::socket_l::CmdSocketClient,(__gnu_cxx::_Lock_policy)2>::operator=
          (__shared_ptr<apis::socket_l::CmdSocketClient,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  operator=(this,param_1);
  return;
}
