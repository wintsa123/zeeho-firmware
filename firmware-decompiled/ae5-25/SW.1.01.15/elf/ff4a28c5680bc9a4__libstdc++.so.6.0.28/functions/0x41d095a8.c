// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d095a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::__cxx11::string&&) */

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
  string *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  *(string **)this = this + 8;
  psVar1 = param_1 + 8;
  if (psVar1 == *(string **)param_1) {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 8) = *(undefined4 *)psVar1;
    *(undefined4 *)(this + 0xc) = uVar4;
    *(undefined4 *)(this + 0x10) = uVar3;
    *(undefined4 *)(this + 0x14) = uVar2;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(string **)this = *(string **)param_1;
    *(undefined4 *)(this + 8) = uVar2;
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(string **)param_1 = psVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(this + 4) = uVar2;
  param_1[8] = (string)0x0;
  return;
}
