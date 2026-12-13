// 功能：返回前进指定距离后的迭代器。
// 名称：next<std::_List_iterator<Aws::Utils::Array<unsigned_char>>>
// 地址：0x34aafa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_List_iterator<Aws::Utils::Array<unsigned char> >
   std::next<std::_List_iterator<Aws::Utils::Array<unsigned char> >
   >(std::_List_iterator<Aws::Utils::Array<unsigned char> >,
   std::iterator_traits<std::_List_iterator<Aws::Utils::Array<unsigned char> > >::difference_type)
    */

undefined4
std::next<std::_List_iterator<Aws::Utils::Array<unsigned_char>>>(undefined4 param_1,int param_2)

{
  undefined4 local_c;

  local_c = param_1;
  advance<std::_List_iterator<Aws::Utils::Array<unsigned_char>>,int>
            ((_List_iterator *)&local_c,param_2);
  return local_c;
}
