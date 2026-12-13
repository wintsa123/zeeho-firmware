// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,int_const&>
// 地址：0x305e96
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >::construct<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>, int const&>(Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>*, int const&) */

void __thiscall
__gnu_cxx::
new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
construct<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,int_const&>
          (new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
           *this,ConcurrentCache *param_1,int *param_2)

{
  uint *puVar1;
  ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this_00;
  uint uVar2;

  puVar1 = (uint *)std::forward<int_const&>((type *)param_2);
  uVar2 = *puVar1;
  this_00 = operator_new(0xe8,param_1);
  Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::ConcurrentCache
            (this_00,uVar2);
  return;
}
