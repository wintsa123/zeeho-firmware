// 功能：实现 __uninit_copy<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>：清理、释放相关资源或注销对象；调用 std::move_iterator<std::pair<char, char>*>, std::pair<char, char>*>、std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>、__addressof<std::pair<ch…
// 名称：__uninit_copy<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>
// 地址：0x2491de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<char, char>*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::pair<char, char>*>,
   std::pair<char, char>*>(std::move_iterator<std::pair<char, char>*>,
   std::move_iterator<std::pair<char, char>*>, std::pair<char, char>*) */

pair * std::__uninitialized_copy<false>::
       __uninit_copy<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>
                 (undefined4 param_1,undefined4 param_2,pair *param_3)

{
  bool bVar1;
  pair *ppVar2;
  pair *ppVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  pair *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    ppVar2 = __addressof<std::pair<char,char>>(local_14);
    ppVar3 = (pair *)move_iterator<std::pair<char,char>*>::operator*
                               ((move_iterator<std::pair<char,char>*> *)local_1c);
    _Construct<std::pair<char,char>,std::pair<char,char>>(ppVar2,ppVar3);
    move_iterator<std::pair<char,char>*>::operator++
              ((move_iterator<std::pair<char,char>*> *)local_1c);
    local_14 = local_14 + 2;
  }
  return local_14;
}
