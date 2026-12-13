// 功能：构造 string 对象。
// 名称：string
// 地址：0x23b27c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::__cxx11::string&&) */

string * __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
  undefined4 uVar1;
  string *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  *(string **)this = this + 8;
  psVar2 = param_1 + 8;
  if (psVar2 == *(string **)param_1) {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 8) = *(undefined4 *)psVar2;
    *(undefined4 *)(this + 0xc) = uVar4;
    *(undefined4 *)(this + 0x10) = uVar3;
    *(undefined4 *)(this + 0x14) = uVar1;
  }
  else {
    *(string **)this = *(string **)param_1;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(string **)param_1 = psVar2;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  return this;
}
