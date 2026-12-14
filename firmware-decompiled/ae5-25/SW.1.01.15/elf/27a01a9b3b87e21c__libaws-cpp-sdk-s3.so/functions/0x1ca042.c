// 功能：实现 refreshIdentities：处理相关业务逻辑；调用 Aws::S3::DefaultAsyncS3ExpressIdentityProvider::refreshIdentities、Value、unique_lock、FUN_0028b286、Filter，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：refreshIdentities
// 地址：0x1ca042
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider::refreshIdentities(std::chrono::duration<long
   long, std::ratio<60ll, 1ll> >) */

void Aws::S3::DefaultAsyncS3ExpressIdentityProvider::refreshIdentities
               (DefaultAsyncS3ExpressIdentityProvider *param_1,undefined4 param_2,undefined4 param_3
               ,undefined4 param_4)

{
  ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *pCVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  DefaultAsyncS3ExpressIdentityProvider *local_4c;
  unique_lock<std::mutex> auStack_44 [8];
  DefaultAsyncS3ExpressIdentityProvider *local_3c;
  undefined1 *local_38;
  DefaultAsyncS3ExpressIdentityProvider *local_34;
  function<bool(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  afStack_30 [16];
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  afStack_20 [20];

  local_38 = (undefined1 *)&local_58;
  local_58 = param_3;
  uStack_54 = param_4;
  local_4c = param_1;
  local_3c = param_1;
  local_34 = param_1;
  std::unique_lock<std::mutex>::unique_lock(auStack_44,(mutex *)(param_1 + 0x78));
  while (local_4c[0x70] == (DefaultAsyncS3ExpressIdentityProvider)0x0) {
    pCVar1 = (ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)
             std::
             __shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(local_4c + 0x38));
    FUN_0028b286(afStack_30,local_34);
    Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Filter
              (pCVar1,afStack_30);
    std::
    function<bool(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
    ::~function(afStack_30);
    pCVar1 = (ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)
             std::
             __shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(local_4c + 0x38));
    FUN_0028b2dc(afStack_20,local_3c,local_38);
    Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Transform
              (pCVar1,afStack_20);
    std::
    function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
    ::~function(afStack_20);
    threadSafeKeyEmpty(local_4c);
    FUN_0028b338(local_4c + 0x90,auStack_44,&local_58,local_4c);
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_44);
  return;
}
