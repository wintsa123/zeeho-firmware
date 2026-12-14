// 功能：比较两个 StlAllocator basic_string 键：先按 min 长度用 char_traits::compare 比较，再以长度差决定返回负/零/正。
// 名称：compare
// 地址：0x3ec2e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::compare(std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   > const&) const */

int __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::compare
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          basic_string *param_1)

{
  uint *puVar1;
  char *pcVar2;
  char *pcVar3;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;

  local_1c = size(this);
  local_20 = size((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1)
  ;
  puVar1 = min<unsigned_int>(&local_1c,&local_20);
  local_18 = *puVar1;
  pcVar2 = (char *)_M_data(this);
  pcVar3 = (char *)data((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                        param_1);
  local_14 = char_traits<char>::compare(pcVar2,pcVar3,local_18);
  if (local_14 == 0) {
    local_14 = _S_compare(local_1c,local_20);
  }
  return local_14;
}
