// 功能：功能未能确认；可见对 CreateUploadFileHandle、std::__cxx11::string::_M_dispose 的调用。
// 名称：DoUploadFile
// 地址：0x396d8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DoUploadFile(std::shared_ptr<std::iostream > const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) */

TransferManager * __thiscall
Aws::Transfer::TransferManager::DoUploadFile
          (TransferManager *this,shared_ptr *param_1,string *param_2,string *param_3,string *param_4
          ,map *param_5,shared_ptr *param_6)

{
  string *psVar1;
  iostream aiStack_40 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_3c [4];
  undefined1 auStack_38 [24];

  psVar1 = *(string **)param_2;
  FUN_00034290(auStack_38,"");
  CreateUploadFileHandle
            (aiStack_40,(string *)param_1,psVar1,param_3,(map *)param_4,(shared_ptr *)param_5,
             (string *)param_6);
  std::__cxx11::string::_M_dispose();
  SubmitUpload((shared_ptr *)this,param_1);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_3c);
  return this;
}
