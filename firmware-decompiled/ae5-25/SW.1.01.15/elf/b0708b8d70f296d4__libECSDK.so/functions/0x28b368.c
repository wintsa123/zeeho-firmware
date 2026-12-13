// 功能：构造 wstreambuf 对象。
// 名称：wstreambuf
// 地址：0x28b368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::wstreambuf(std::wstreambuf const&) */

wstreambuf * __thiscall std::wstreambuf::wstreambuf(wstreambuf *this,wstreambuf *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined ***)this = &PTR__wstreambuf_00328898;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 8) = uVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = uVar4;
  *(undefined4 *)(this + 0x18) = uVar3;
  locale::locale((locale *)(this + 0x1c),(locale *)(param_1 + 0x1c));
  return this;
}
