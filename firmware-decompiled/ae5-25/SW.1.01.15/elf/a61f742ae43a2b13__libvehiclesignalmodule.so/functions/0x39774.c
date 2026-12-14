// 功能：TransferManager::DoUploadFile（文件路径重载）：以二进制模式打开本地文件流，创建上传句柄并提交上传。
// 名称：DoUploadFile
// 地址：0x39774
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DoUploadFile(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) */

TransferManager * __thiscall
Aws::Transfer::TransferManager::DoUploadFile
          (TransferManager *this,string *param_1,string *param_2,string *param_3,string *param_4,
          map *param_5,shared_ptr *param_6)

{
  string *local_38;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_34 [4];
  undefined4 local_30;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;

  local_30 = *(undefined4 *)param_2;
  local_28 = 0xc;
  FUN_0003416c(&local_38,(iostream *)&local_30,&local_28);
  CreateUploadFileHandle
            ((iostream *)&local_30,param_1,local_38,param_3,(map *)param_4,(shared_ptr *)param_5,
             (string *)param_6);
  local_28 = 0;
  uStack_24 = 0;
  SubmitUpload((shared_ptr *)this,(shared_ptr *)param_1);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_24);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_34);
  return this;
}
