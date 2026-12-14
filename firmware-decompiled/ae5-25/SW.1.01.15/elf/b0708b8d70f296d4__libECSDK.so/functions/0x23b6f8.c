// 功能：实现 _M_replace_aux：处理相关业务逻辑；调用 std::__cxx11::string::_M_replace_aux、__throw_length_error、_M_mutate、memmove、memset，使用字符串 "basic_string::_M_replace_aux"，根据条件分支处理，读写参数对象字段。
// 名称：_M_replace_aux
// 地址：0x23b6f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_replace_aux(unsigned int, unsigned int, unsigned int, char) */

string * __thiscall
std::__cxx11::string::_M_replace_aux
          (string *this,uint param_1,uint param_2,uint param_3,char param_4)

{
  uint uVar1;
  string *psVar2;
  uint uVar3;
  int iVar4;
  size_t __n;

  iVar4 = *(int *)(this + 4);
  if ((param_2 + 0x7fffffff) - iVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace_aux");
  }
  psVar2 = *(string **)this;
  uVar3 = (param_3 - param_2) + iVar4;
  if (psVar2 == this + 8) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (uVar1 < uVar3) {
    _M_mutate(this,param_1,param_2,(char *)0x0,param_3);
    psVar2 = *(string **)this;
  }
  else {
    __n = (iVar4 - param_1) - param_2;
    if (iVar4 - param_1 != param_2 && param_2 != param_3) {
      if (__n == 1) {
        psVar2[param_3 + param_1] = psVar2[param_2 + param_1];
        psVar2 = *(string **)this;
      }
      else {
        memmove(psVar2 + param_3 + param_1,psVar2 + param_2 + param_1,__n);
        psVar2 = *(string **)this;
      }
    }
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      psVar2[param_1] = (string)param_4;
      psVar2 = *(string **)this;
    }
    else {
      memset(psVar2 + param_1,(uint)(byte)param_4,param_3);
      psVar2 = *(string **)this;
    }
  }
  *(uint *)(this + 4) = uVar3;
  psVar2[uVar3] = (string)0x0;
  return this;
}
