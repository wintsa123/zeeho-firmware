// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x16454
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::Array(PList::Array const&) */

Array * __thiscall PList::Array::Array(Array *this,Array *param_1)

{
  undefined4 uVar1;
  void *__src;
  void *pvVar2;
  uint uVar3;
  uint __n;
  void *local_24;
  void *local_20;
  int local_1c;

  Structure::Structure((Structure *)this,(Node *)0x0);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Array_00028dac;
  *(undefined4 *)(this + 0x14) = 0;
  Node::GetPlist((Node *)param_1);
  uVar1 = plist_copy();
  __src = *(void **)(this + 0xc);
  pvVar2 = *(void **)(this + 0x10);
  local_24 = (void *)0x0;
  local_20 = (void *)0x0;
  uVar3 = (int)pvVar2 - (int)__src;
  local_1c = 0;
  *(undefined4 *)(this + 4) = uVar1;
  if ((int)uVar3 >> 2 == 0) {
    local_20 = (void *)0x0;
    __n = uVar3;
  }
  else {
    if (0x1fffffff < (uint)((int)uVar3 >> 2)) {
      std::__throw_bad_alloc();
      if (*(void **)(this + 0xc) != (void *)0x0) {
        operator_delete(*(void **)(this + 0xc));
      }
      Structure::~Structure((Structure *)this);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    local_20 = operator_new(uVar3);
    __src = *(void **)(this + 0xc);
    pvVar2 = *(void **)(this + 0x10);
    uVar1 = *(undefined4 *)(this + 4);
    __n = (int)pvVar2 - (int)__src;
  }
  local_1c = uVar3 + (int)local_20;
  local_24 = local_20;
  if (__src != pvVar2) {
    local_20 = memmove(local_20,__src,__n);
  }
  local_20 = (void *)((int)local_20 + __n);
  FUN_000162c4(this,&local_24,uVar1);
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return this;
}
