// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：__advance<std::_List_iterator<Aws::Utils::Array<unsigned_char>>,int>
// 地址：0x34b210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__advance<std::_List_iterator<Aws::Utils::Array<unsigned char> >,
   int>(std::_List_iterator<Aws::Utils::Array<unsigned char> >&, int,
   std::bidirectional_iterator_tag) */

void std::__advance<std::_List_iterator<Aws::Utils::Array<unsigned_char>>,int>
               (_List_iterator<Aws::Utils::Array<unsigned_char>> *param_1,int param_2)

{
  int local_10;

  local_10 = param_2;
  if (param_2 < 1) {
    while (local_10 != 0) {
      _List_iterator<Aws::Utils::Array<unsigned_char>>::operator--(param_1);
      local_10 = local_10 + 1;
    }
  }
  else {
    while (local_10 != 0) {
      _List_iterator<Aws::Utils::Array<unsigned_char>>::operator++(param_1);
      local_10 = local_10 + -1;
    }
  }
  return;
}
