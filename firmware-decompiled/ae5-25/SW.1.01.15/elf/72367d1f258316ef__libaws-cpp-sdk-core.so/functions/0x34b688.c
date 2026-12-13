// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
// 地址：0x34b688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned char> >
   >::construct<Aws::Utils::Array<unsigned char>, Aws::Utils::Array<unsigned char>
   const&>(Aws::Utils::Array<unsigned char>*, Aws::Utils::Array<unsigned char> const&) */

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::
construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
          (new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *this,Array *param_1,
          Array *param_2)

{
  Array *pAVar1;
  Array<unsigned_char> *this_00;

  pAVar1 = std::forward<Aws::Utils::Array<unsigned_char>const&>((type *)param_2);
  this_00 = operator_new(0xc,param_1);
  Aws::Utils::Array<unsigned_char>::Array(this_00,pAVar1);
  return;
}
