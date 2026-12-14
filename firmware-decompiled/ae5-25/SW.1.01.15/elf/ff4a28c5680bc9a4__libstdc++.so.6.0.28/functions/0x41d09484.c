// 功能：实现 _M_mutate：处理相关业务逻辑；调用 std::__cxx11::string::_M_mutate、_M_create、memcpy、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_mutate
// 地址：0x41d09484
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_mutate(unsigned int, unsigned int, char const*, unsigned int) */

void __thiscall
std::__cxx11::string::_M_mutate(string *this,uint param_1,uint param_2,char *param_3,uint param_4)

{
  char *__dest;
  void *__src;
  uint uVar1;
  char extraout_r3;
  char extraout_r3_00;
  char cVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  uint local_2c [2];

  iVar3 = *(int *)(this + 4);
  iVar4 = param_1 + param_2;
  local_2c[0] = (param_4 - param_2) + iVar3;
  if (this + 8 == *(string **)this) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  __dest = (char *)_M_create(this,local_2c,uVar1);
  __n = iVar3 - iVar4;
  cVar2 = extraout_r3;
  if (param_1 != 0) {
    if (param_1 == 1) {
      cVar2 = **(char **)this;
      *__dest = cVar2;
    }
    else {
      memcpy(__dest,*(char **)this,param_1);
      cVar2 = extraout_r3_00;
    }
  }
  if (param_3 != (char *)0x0 && param_4 != 0) {
    if (param_4 == 1) {
      cVar2 = *param_3;
    }
    if (param_4 == 1) {
      __dest[param_1] = cVar2;
    }
    else {
      memcpy(__dest + param_1,param_3,param_4);
    }
  }
  if (__n != 0) {
    uVar1 = *(uint *)this;
    __src = (void *)(uVar1 + iVar4);
    if (__n == 1) {
      uVar1 = (uint)*(byte *)(uVar1 + iVar4);
    }
    if (__n == 1) {
      __dest[param_1 + param_4] = (char)uVar1;
    }
    else {
      memcpy(__dest + param_1 + param_4,__src,__n);
    }
  }
  if (this + 8 != *(string **)this) {
    operator_delete(*(string **)this);
  }
  *(char **)this = __dest;
  *(uint *)(this + 8) = local_2c[0];
  return;
}
