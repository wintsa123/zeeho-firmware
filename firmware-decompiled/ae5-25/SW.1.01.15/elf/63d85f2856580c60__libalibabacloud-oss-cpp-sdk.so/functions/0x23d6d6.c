// 功能：实现 _M_make_cache：处理相关业务逻辑；调用 size、_M_apply、reference::~reference，包含循环遍历。
// 名称：_M_make_cache
// 地址：0x23d6d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false,
   false>::_M_make_cache(std::integral_constant<bool, true>) */

void std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_make_cache
               (undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  reference arStack_20 [12];
  uint local_14;

  local_14 = 0;
  while (uVar2 = bitset<256u>::size(), local_14 < uVar2) {
    bitset<256u>::operator[]((uint)arStack_20);
    bVar1 = (bool)_M_apply(param_1,local_14 & 0xff);
    bitset<256u>::reference::operator=(arStack_20,bVar1);
    bitset<256u>::reference::~reference(arStack_20);
    local_14 = local_14 + 1;
  }
  return;
}
