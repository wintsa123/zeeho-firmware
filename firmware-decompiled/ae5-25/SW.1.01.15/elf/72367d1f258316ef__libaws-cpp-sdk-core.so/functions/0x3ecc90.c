// 功能：删除 StlAllocator basic_string 的指定字符区间：把尾部向左 memmove 覆盖，更新 length 并写入终止零，返回 this。
// 名称：_M_erase
// 地址：0x3ecc90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_erase(unsigned int, unsigned int) */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_erase
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          ,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = length(this);
  uVar3 = (iVar1 - param_1) - param_2;
  if ((uVar3 != 0) && (param_2 != 0)) {
    iVar1 = _M_data(this);
    iVar2 = _M_data(this);
    _S_move((char *)(iVar1 + param_1),(char *)(param_2 + param_1 + iVar2),uVar3);
  }
  iVar1 = length(this);
  _M_set_length(this,iVar1 - param_2);
  return;
}
