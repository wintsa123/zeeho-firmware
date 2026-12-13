// 功能：构造 Dictionary 对象。
// 名称：Dictionary
// 地址：0x17194
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Dictionary(void*, PList::Node*) */

Dictionary * __thiscall PList::Dictionary::Dictionary(Dictionary *this,void *param_1,Node *param_2)

{
  Structure::Structure((Structure *)this,param_2);
  *(undefined ***)this = &PTR__Dictionary_00028e30;
  *(Dictionary **)(this + 0x18) = this + 0x10;
  *(Dictionary **)(this + 0x1c) = this + 0x10;
  *(void **)(this + 4) = param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  FUN_00016fd4(this,this + 0xc,param_1);
  return this;
}
