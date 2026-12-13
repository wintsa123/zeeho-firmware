// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x163ec
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::Array(void*, PList::Node*) */

Array * __thiscall PList::Array::Array(Array *this,void *param_1,Node *param_2)

{
  void *local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  Structure::Structure((Structure *)this,param_2);
  *(void **)(this + 4) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__Array_00028dac;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  local_24 = (void *)0x0;
  uStack_20 = 0;
  local_1c = 0;
  FUN_000162c4(this,&local_24,param_1);
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return this;
}
