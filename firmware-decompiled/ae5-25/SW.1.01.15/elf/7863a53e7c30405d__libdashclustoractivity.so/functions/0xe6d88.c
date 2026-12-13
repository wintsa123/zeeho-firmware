// 功能：构造 DIALOG_INFO 对象。
// 名称：DIALOG_INFO
// 地址：0xe6d88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DIALOG_INFO::DIALOG_INFO(DIALOG_INFO const&) */

DIALOG_INFO * __thiscall DIALOG_INFO::DIALOG_INFO(DIALOG_INFO *this,DIALOG_INFO *param_1)

{
  RefCount *this_00;

  this_00 = *(RefCount **)param_1;
  *(RefCount **)this = this_00;
  QtPrivate::RefCount::ref(this_00);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  this[0x10] = param_1[0x10];
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(this + 0x18) = *(undefined2 *)(param_1 + 0x18);
  return this;
}
