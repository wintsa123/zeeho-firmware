// 功能：替换 JSON 键字符串中指定区间：basic_string::_M_replace，先将原串尾部 memmove 到新偏移，再拷贝插入字符并更新长度，必要时扩容。
// 名称：_M_replace
// 地址：0x3eb140
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_replace(unsigned int, unsigned int, char const*, unsigned int) */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_replace
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          ,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;

  _M_check_length(this,param_2,param_4,"basic_string::_M_replace");
  iVar1 = size(this);
  uVar4 = (iVar1 + param_4) - param_2;
  uVar2 = capacity(this);
  if (uVar2 < uVar4) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
  }
  else {
    iVar3 = _M_data(this);
    pcVar5 = (char *)(param_1 + iVar3);
    uVar2 = (iVar1 - param_1) - param_2;
    iVar1 = _M_disjunct(this,param_3);
    if (iVar1 == 0) {
      if ((param_4 != 0) && (param_4 <= param_2)) {
        _S_move(pcVar5,param_3,param_4);
      }
      if ((uVar2 != 0) && (param_2 != param_4)) {
        _S_move(pcVar5 + param_4,pcVar5 + param_2,uVar2);
      }
      if (param_2 < param_4) {
        if (pcVar5 + param_2 < param_3 + param_4) {
          if (param_3 < pcVar5 + param_2) {
            pcVar6 = pcVar5 + (param_2 - (int)param_3);
            _S_move(pcVar5,param_3,(uint)pcVar6);
            _S_copy(pcVar5 + (int)pcVar6,pcVar5 + param_4,param_4 - (int)pcVar6);
          }
          else {
            _S_copy(pcVar5,param_3 + (param_4 - param_2),param_4);
          }
        }
        else {
          _S_move(pcVar5,param_3,param_4);
        }
      }
    }
    else {
      if ((uVar2 != 0) && (param_2 != param_4)) {
        _S_move(pcVar5 + param_4,pcVar5 + param_2,uVar2);
      }
      if (param_4 != 0) {
        _S_copy(pcVar5,param_3,param_4);
      }
    }
  }
  _M_set_length(this,uVar4);
  return this;
}
