// 功能：修改 JSON 键字符串内部缓冲：按删除旧字符、插入新字符的偏移重排尾部并更新长度，必要时重新分配并拷贝保留片段。
// 名称：_M_mutate
// 地址：0x3eb91a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_mutate(unsigned int, unsigned int, char const*, unsigned int) */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_mutate
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          ,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint local_1c;
  char *local_18;
  uint local_14;

  iVar1 = length(this);
  local_14 = (iVar1 - param_1) - param_2;
  iVar1 = length(this);
  local_1c = (iVar1 + param_4) - param_2;
  uVar2 = capacity(this);
  local_18 = (char *)_M_create(this,&local_1c,uVar2);
  if (param_1 != 0) {
    pcVar3 = (char *)_M_data(this);
    _S_copy(local_18,pcVar3,param_1);
  }
  if ((param_3 != (char *)0x0) && (param_4 != 0)) {
    _S_copy(local_18 + param_1,param_3,param_4);
  }
  if (local_14 != 0) {
    pcVar3 = local_18 + param_4 + param_1;
    iVar1 = _M_data(this);
    _S_copy(pcVar3,(char *)(param_2 + param_1 + iVar1),local_14);
  }
  _M_dispose(this);
  _M_data(this,local_18);
  _M_capacity(this,local_1c);
  return;
}
