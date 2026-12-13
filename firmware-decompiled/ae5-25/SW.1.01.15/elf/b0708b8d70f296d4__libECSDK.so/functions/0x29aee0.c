// 功能：析构 iostream 对象。
// 名称：~iostream
// 地址：0x29aee0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::iostream::~iostream() */

iostream * __thiscall std::iostream::~iostream(iostream *this)

{
  iostream *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  piVar1 = this + iVar2;
  *(undefined **)(piVar1 + 8) = &DAT_00328d6c;
  *(undefined **)(this + iVar2) = &DAT_00328d94;
  *(undefined4 *)(piVar1 + 4) = 0;
  *(undefined ***)(piVar1 + 0xc) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(piVar1 + 0xc));
  operator_delete(piVar1);
  return piVar1;
}
