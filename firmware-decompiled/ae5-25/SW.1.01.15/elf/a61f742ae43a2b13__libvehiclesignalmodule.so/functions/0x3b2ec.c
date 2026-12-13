// 功能：构造 TransferManagerConfiguration 对象。
// 名称：TransferManagerConfiguration
// 地址：0x3b2ec
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManagerConfiguration::TransferManagerConfiguration(Aws::Transfer::TransferManagerConfiguration
   const&) */

TransferManagerConfiguration * __thiscall
Aws::Transfer::TransferManagerConfiguration::TransferManagerConfiguration
          (TransferManagerConfiguration *this,TransferManagerConfiguration *param_1)

{
  undefined4 uVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),
             (__shared_count *)(param_1 + 4));
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = param_1[0xc];
  S3::Model::PutObjectRequest::PutObjectRequest
            ((PutObjectRequest *)(this + 0x10),(PutObjectRequest *)(param_1 + 0x10));
  S3::Model::GetObjectRequest::GetObjectRequest
            ((GetObjectRequest *)(this + 0x3e0),(GetObjectRequest *)(param_1 + 0x3e0));
  S3::Model::HeadObjectRequest::HeadObjectRequest
            ((HeadObjectRequest *)(this + 0x680),(HeadObjectRequest *)(param_1 + 0x680));
  S3::Model::CreateMultipartUploadRequest::CreateMultipartUploadRequest
            ((CreateMultipartUploadRequest *)(this + 0x880),
             (CreateMultipartUploadRequest *)(param_1 + 0x880));
  S3::Model::UploadPartRequest::UploadPartRequest
            ((UploadPartRequest *)(this + 3000),(UploadPartRequest *)(param_1 + 3000));
  uVar1 = *(undefined4 *)(param_1 + 0xdf4);
  *(undefined4 *)(this + 0xdf0) = *(undefined4 *)(param_1 + 0xdf0);
  *(undefined4 *)(this + 0xdf4) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xdfc);
  *(undefined4 *)(this + 0xdf8) = *(undefined4 *)(param_1 + 0xdf8);
  *(undefined4 *)(this + 0xdfc) = uVar1;
  std::
  function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
  ::function((function *)(this + 0xe00));
  std::
  function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
  ::function((function *)(this + 0xe10));
  std::
  function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
  ::function((function *)(this + 0xe20));
  std::
  function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
  ::function((function *)(this + 0xe30));
  *(undefined4 *)(this + 0xe48) = 0;
  if (*(code **)(param_1 + 0xe48) != (code *)0x0) {
    (**(code **)(param_1 + 0xe48))(this + 0xe40,param_1 + 0xe40,2);
    *(undefined4 *)(this + 0xe4c) = *(undefined4 *)(param_1 + 0xe4c);
    *(undefined4 *)(this + 0xe48) = *(undefined4 *)(param_1 + 0xe48);
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0xe50),(_Rb_tree *)(param_1 + 0xe50));
  *(undefined4 *)(this + 0xe68) = *(undefined4 *)(param_1 + 0xe68);
  return this;
}
