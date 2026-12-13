// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3eada4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView> >::end() */

undefined4 __thiscall
std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::end
          (vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
  ::__normal_iterator((__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
                       *)&local_c,(JsonView **)(this + 8));
  return local_c;
}
