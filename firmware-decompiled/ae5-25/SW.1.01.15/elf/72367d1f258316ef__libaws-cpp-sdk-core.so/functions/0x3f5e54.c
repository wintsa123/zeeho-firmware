// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
// 地址：0x3f5e54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::construct<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const&>(Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::basic_string_view<char, std::char_traits<char> > const&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::
construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
          (new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this,
          basic_string_view *param_1,basic_string_view *param_2)

{
  basic_string_view *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  pbVar1 = std::forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
                     ((type *)param_2);
  puVar2 = operator_new(8,param_1);
  uVar3 = *(undefined4 *)(pbVar1 + 4);
  *puVar2 = *(undefined4 *)pbVar1;
  puVar2[1] = uVar3;
  return;
}
