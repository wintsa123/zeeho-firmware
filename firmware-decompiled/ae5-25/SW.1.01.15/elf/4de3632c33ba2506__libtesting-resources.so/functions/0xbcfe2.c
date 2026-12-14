// 功能：在参数向量倒数第一个元素位置插入由 StrDup 复制的参数字符串。
// 名称：AddArgument
// 地址：0xbcfe2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Arguments::AddArgument(char const*) */

void __thiscall testing::internal::Arguments::AddArgument(Arguments *this,char *param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_18 = std::vector<char*,std::allocator<char*>>::end
                       ((vector<char*,std::allocator<char*>> *)this);
  local_1c = __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::
             operator-((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                       &local_18,1);
  __gnu_cxx::__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::
  __normal_iterator<char**>
            ((__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> *)&local_20,
             (__normal_iterator *)&local_1c);
  local_14[0] = posix::StrDup(param_1);
  std::vector<char*,std::allocator<char*>>::insert
            ((vector<char*,std::allocator<char*>> *)this,local_20,local_14);
  return;
}
