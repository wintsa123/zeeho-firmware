// 功能：实现 _M_widen_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_widen_init
// 地址：0x2531b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::_M_widen_init() const */

void __thiscall std::ctype<char>::_M_widen_init(ctype<char> *this)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  ctype<char> *__dest;
  char acStack_118 [256];
  char acStack_18 [4];

  pcVar2 = acStack_118;
  do {
    pcVar3 = pcVar2 + 1;
    *pcVar2 = (char)pcVar2 - (char)acStack_118;
    pcVar2 = pcVar3;
  } while (pcVar3 != acStack_18);
  __dest = this + 0x1d;
  if (*(code **)(*(int *)this + 0x1c) == do_widen) {
    memcpy(__dest,acStack_118,0x100);
  }
  else {
    (**(code **)(*(int *)this + 0x1c))(this,acStack_118,acStack_18,__dest);
  }
  this[0x1c] = (ctype<char>)0x1;
  iVar1 = memcmp(acStack_118,__dest,0x100);
  if (iVar1 != 0) {
    this[0x1c] = (ctype<char>)0x2;
  }
  return;
}
