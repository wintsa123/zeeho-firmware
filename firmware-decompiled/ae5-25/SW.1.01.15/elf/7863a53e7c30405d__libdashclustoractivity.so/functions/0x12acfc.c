// 功能：RideInfo_t：执行赋值操作。
// 名称：operator=
// 地址：0x12acfc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideInfo_t::TEMPNAMEPLACEHOLDERVALUE(RideInfo_t const&) */

RideInfo_t * __thiscall RideInfo_t::operator=(RideInfo_t *this,RideInfo_t *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  QString::operator=((QString *)(this + 0x20),(QString *)(param_1 + 0x20));
  QString::operator=((QString *)(this + 0x24),(QString *)(param_1 + 0x24));
  QString::operator=((QString *)(this + 0x28),(QString *)(param_1 + 0x28));
  return this;
}
