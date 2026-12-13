// 功能：析构 iostream 对象。
// 名称：~iostream
// 地址：0x29ae9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::iostream::~iostream() */

iostream * __thiscall std::iostream::~iostream(iostream *this)

{
  *(undefined **)(this + 8) = &DAT_00328d6c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00328d94;
  *(undefined ***)(this + 0xc) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(this + 0xc));
  operator_delete(this);
  return this;
}
