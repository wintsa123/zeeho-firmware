// 功能：string：执行赋值操作。
// 名称：operator=
// 地址：0x41d09650
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&) */

string * __thiscall std::__cxx11::string::operator=(string *this,string *param_1)

{
  string *__src;
  undefined4 uVar1;
  string *psVar2;
  undefined4 uVar3;
  size_t __n;
  int iVar4;
  string *__dest;

  __dest = *(string **)this;
  __src = param_1 + 8;
  psVar2 = *(string **)param_1;
  if (__src == psVar2) {
    __n = *(size_t *)(param_1 + 4);
    iVar4 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[8];
        __dest = *(string **)this;
        iVar4 = *(int *)(param_1 + 4);
      }
      else {
        memcpy(__dest,__src,__n);
        __dest = *(string **)this;
        iVar4 = *(int *)(param_1 + 4);
      }
    }
    *(int *)(this + 4) = iVar4;
    __dest[iVar4] = (string)0x0;
    *(undefined4 *)(param_1 + 4) = 0;
    **(undefined1 **)param_1 = 0;
    return this;
  }
  if (__dest == this + 8) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(string **)this = psVar2;
    *(undefined4 *)(this + 4) = uVar1;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(string **)this = psVar2;
    uVar3 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 4) = uVar1;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    if (__dest != (string *)0x0) {
      *(undefined4 *)(param_1 + 8) = uVar3;
      *(string **)param_1 = __dest;
      *(undefined4 *)(param_1 + 4) = 0;
      *__dest = (string)0x0;
      return this;
    }
  }
  *(string **)param_1 = __src;
  *(undefined4 *)(param_1 + 4) = 0;
  *__src = (string)0x0;
  return this;
}
