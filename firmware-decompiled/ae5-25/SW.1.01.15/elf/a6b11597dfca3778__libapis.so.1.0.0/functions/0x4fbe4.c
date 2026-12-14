// 功能：建立手机连接：以 this+8、this+0xc 为构造参数创建 CmdSocketClient 的 shared_ptr 存入成员，并调用虚表 +0x38 槽的启动连接方法。
// 名称：connectPhone
// 地址：0x4fbe4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::LinkPhoneManager::connectPhone() */

void __thiscall apis::socket_l::LinkPhoneManager::connectPhone(LinkPhoneManager *this)

{
  undefined1 auStack_1c [4];
  undefined4 local_18;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_14 [4];

  local_18 = 0;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,int&,std::__cxx11::string&>
            (a_Stack_14,(__shared_ptr *)&local_18,auStack_1c,this + 8,this + 0xc);
  std::__shared_ptr<apis::socket_l::CmdSocketClient,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<apis::socket_l::CmdSocketClient,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)&local_18);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_14);
  (**(code **)(**(int **)this + 0x38))();
  return;
}
