// 功能：string：执行赋值操作。
// 名称：operator=
// 地址：0x23b328
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&) */

string * __thiscall std::__cxx11::string::operator=(string *this,string *param_1)

{
  undefined4 uVar1;
  string *__src;
  size_t __n;
  int iVar2;
  string *__dest;

  __src = param_1 + 8;
  __dest = *(string **)this;
  if (__src == *(string **)param_1) {
    __n = *(size_t *)(param_1 + 4);
    iVar2 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[8];
        __dest = *(string **)this;
        iVar2 = *(int *)(param_1 + 4);
      }
      else {
        memcpy(__dest,__src,__n);
        __dest = *(string **)this;
        iVar2 = *(int *)(param_1 + 4);
      }
    }
    *(int *)(this + 4) = iVar2;
    __dest[iVar2] = (string)0x0;
    *(undefined4 *)(param_1 + 4) = 0;
    **(undefined1 **)param_1 = 0;
    return this;
  }
  *(string **)this = *(string **)param_1;
  if (__dest == this + 8) {
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    if (__dest != (string *)0x0) {
      *(undefined4 *)(param_1 + 8) = uVar1;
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
