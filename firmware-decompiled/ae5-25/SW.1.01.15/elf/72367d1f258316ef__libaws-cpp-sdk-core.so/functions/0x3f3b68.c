// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3f3b68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::Optional(Aws::Crt::basic_string_view<char, std::char_traits<char> >&&) */

Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> * __thiscall
Aws::Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::Optional
          (Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this,
          basic_string_view *param_1)

{
  basic_string_view *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  pbVar1 = std::forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>>((type *)param_1);
  puVar2 = operator_new(8,this);
  uVar3 = *(undefined4 *)(pbVar1 + 4);
  *puVar2 = *(undefined4 *)pbVar1;
  puVar2[1] = uVar3;
  *(Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> **)(this + 8) = this;
  return this;
}
