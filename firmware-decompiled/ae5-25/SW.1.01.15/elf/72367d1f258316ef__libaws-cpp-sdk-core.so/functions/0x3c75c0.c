// 功能：逐字符比较两个 char const* 反向迭代器区间内容是否相等：同时推进直到不相等或区间结束。
// 名称：equal<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>
// 地址：0x3c75c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::__equal<false>::equal<std::reverse_iterator<char const*>, std::reverse_iterator<char
   const*> >(std::reverse_iterator<char const*>, std::reverse_iterator<char const*>,
   std::reverse_iterator<char const*>) */

bool std::__equal<false>::
     equal<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>
               (reverse_iterator *param_1,reverse_iterator *param_2,
               reverse_iterator<char_const*> *param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;

  while( true ) {
    bVar2 = std::operator!=(param_1,param_2);
    if (!bVar2) {
      return true;
    }
    pcVar3 = (char *)reverse_iterator<char_const*>::operator*
                               ((reverse_iterator<char_const*> *)param_1);
    cVar1 = *pcVar3;
    pcVar3 = (char *)reverse_iterator<char_const*>::operator*(param_3);
    if (cVar1 != *pcVar3) break;
    reverse_iterator<char_const*>::operator++((reverse_iterator<char_const*> *)param_1);
    reverse_iterator<char_const*>::operator++(param_3);
  }
  return false;
}
