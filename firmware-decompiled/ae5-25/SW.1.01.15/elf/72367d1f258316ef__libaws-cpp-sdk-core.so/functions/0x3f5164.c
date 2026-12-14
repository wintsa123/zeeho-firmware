// 功能：把 move_iterator<string_view*> 区间逐个 move 构造到未初始化目标并返回目标尾。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
// 地址：0x3f5164
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::basic_string_view<char, std::char_traits<char> >*
   std::__uninitialized_copy_a<std::move_iterator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >*>, Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >(std::move_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >*>,
   std::move_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >*>,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >&) */

basic_string_view *
std::
__uninitialized_copy_a<std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
          (undefined4 param_1,undefined4 param_2,basic_string_view *param_3,StlAllocator *param_4)

{
  bool bVar1;
  basic_string_view *pbVar2;
  basic_string_view *pbVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  basic_string_view *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pbVar2 = __addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(local_14);
    pbVar3 = (basic_string_view *)
             move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::operator*
                       ((move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *)
                        local_1c);
    allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
    ::
    construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
              (param_4,pbVar2,pbVar3);
    move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::operator++
              ((move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *)local_1c)
    ;
    local_14 = local_14 + 8;
  }
  return local_14;
}
