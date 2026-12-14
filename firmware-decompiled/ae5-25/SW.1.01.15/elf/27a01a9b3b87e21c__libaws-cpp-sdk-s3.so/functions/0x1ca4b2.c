// 功能：实现 threadSafeKeyHas：检查条件或比较数据并返回判断结果；调用 Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyHas、lock_guard、find、end，返回处理结果。
// 名称：threadSafeKeyHas
// 地址：0x1ca4b2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyHas(std::__cxx11::string const&) */

undefined4 __thiscall
Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyHas
          (DefaultAsyncS3ExpressIdentityProvider *this,string *param_1)

{
  undefined4 uVar1;
  lock_guard<std::mutex> alStack_1c [4];
  undefined4 local_18;
  undefined4 local_14 [2];

  std::lock_guard<std::mutex>::lock_guard(alStack_1c,(mutex *)(this + 0x58));
  local_18 = std::
             set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
             ::find((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                     *)(this + 0x40),param_1);
  local_14[0] = std::
                set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                ::end((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                       *)(this + 0x40));
  uVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_18,(_Rb_tree_const_iterator *)local_14);
  std::lock_guard<std::mutex>::~lock_guard(alStack_1c);
  return uVar1;
}
