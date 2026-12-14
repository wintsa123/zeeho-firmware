// 功能：拷贝构造目录上传外层任务闭包：复制目录相关字符串及 FUN_000377b0 子闭包、并复制管理器与句柄共享指针。
// 名称：FUN_0003780e
// 地址：0x3780e
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

string * FUN_0003780e(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  FUN_000377b0(param_1 + 0x18,param_2 + 0x18);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
             (param_1 + 0x70),(__shared_ptr *)(param_2 + 0x70));
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
             (param_1 + 0x78),(__shared_ptr *)(param_2 + 0x78));
  return param_1;
}
