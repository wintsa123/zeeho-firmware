// 功能：string：在末尾添加元素。
// 名称：push_back
// 地址：0x41d098c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::push_back(char) */

void __thiscall std::__cxx11::string::push_back(string *this,char param_1)

{
  string *psVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  psVar1 = *(string **)this;
  uVar4 = *(uint *)(this + 4);
  if (psVar1 == this + 8) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = *(uint *)(this + 8);
  }
  uVar3 = uVar4 + 1;
  if (uVar2 < uVar3) {
    _M_mutate(this,uVar4,0,(char *)0x0,1);
    psVar1 = *(string **)this;
  }
  psVar1[uVar4] = (string)param_1;
  *(uint *)(this + 4) = uVar3;
  *(undefined1 *)(*(int *)this + uVar3) = 0;
  return;
}
