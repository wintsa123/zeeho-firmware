// 功能：实现 _M_mutate：处理相关业务逻辑；调用 std::__cxx11::string::_M_mutate、_M_create、memcpy、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_mutate
// 地址：0x23b14c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_mutate(unsigned int, unsigned int, char const*, unsigned int) */

void __thiscall
std::__cxx11::string::_M_mutate(string *this,uint param_1,uint param_2,char *param_3,uint param_4)

{
  undefined1 *__dest;
  string *psVar1;
  uint uVar2;
  size_t __n;
  uint local_2c [2];

  local_2c[0] = (param_4 - param_2) + *(int *)(this + 4);
  if (this + 8 == *(string **)this) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = *(uint *)(this + 8);
  }
  __n = (*(int *)(this + 4) - param_1) - param_2;
  __dest = (undefined1 *)_M_create(this,local_2c,uVar2);
  if (param_1 != 0) {
    if (param_1 == 1) {
      *__dest = **(undefined1 **)this;
    }
    else {
      memcpy(__dest,*(undefined1 **)this,param_1);
    }
  }
  if (param_3 != (char *)0x0 && param_4 != 0) {
    if (param_4 == 1) {
      __dest[param_1] = *param_3;
    }
    else {
      memcpy(__dest + param_1,param_3,param_4);
    }
  }
  psVar1 = *(string **)this;
  if (__n != 0) {
    if (__n == 1) {
      *(string *)(__dest + param_4 + param_1) = psVar1[param_1 + param_2];
      psVar1 = *(string **)this;
    }
    else {
      memcpy(__dest + param_4 + param_1,psVar1 + param_1 + param_2,__n);
      psVar1 = *(string **)this;
    }
  }
  if (this + 8 != psVar1) {
    operator_delete(psVar1);
  }
  *(undefined1 **)this = __dest;
  *(uint *)(this + 8) = local_2c[0];
  return;
}
