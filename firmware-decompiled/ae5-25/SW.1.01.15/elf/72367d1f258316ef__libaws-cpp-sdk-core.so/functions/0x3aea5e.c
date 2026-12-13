// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x3aea5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >
   >::emplace_back<std::__cxx11::string const&, std::shared_ptr<Aws::Utils::Crypto::Hash>
   const&>(std::__cxx11::string const&, std::shared_ptr<Aws::Utils::Crypto::Hash> const&) */

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
::emplace_back<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
          (vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
           *this,string *param_1,shared_ptr *param_2)

{
  string *psVar1;
  shared_ptr *psVar2;
  undefined4 uVar3;
  pair *ppVar4;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar3 = end(this);
    psVar1 = forward<std::__cxx11::string_const&>((type *)param_1);
    psVar2 = forward<std::shared_ptr<Aws::Utils::Crypto::Hash>const&>((type *)param_2);
    _M_realloc_insert<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
              (this,uVar3,psVar1,psVar2);
  }
  else {
    ppVar4 = *(pair **)(this + 4);
    psVar1 = forward<std::__cxx11::string_const&>((type *)param_1);
    psVar2 = forward<std::shared_ptr<Aws::Utils::Crypto::Hash>const&>((type *)param_2);
    allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
    ::
    construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
              ((allocator *)this,ppVar4,psVar1,psVar2);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x20;
  }
  return;
}
