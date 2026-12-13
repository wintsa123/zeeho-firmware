// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x16258
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::~Array() */

Array * __thiscall PList::Array::~Array(Array *this)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;

  pvVar2 = *(void **)(this + 0xc);
  pvVar1 = *(void **)(this + 0x10);
  *(undefined ***)this = &PTR__Array_00028dac;
  if (pvVar1 != pvVar2) {
    uVar4 = 0;
    do {
      piVar3 = *(int **)((int)pvVar2 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        pvVar2 = *(void **)(this + 0xc);
        pvVar1 = *(void **)(this + 0x10);
      }
    } while (uVar4 < (uint)((int)pvVar1 - (int)pvVar2 >> 2));
    if (pvVar2 != pvVar1) {
      *(void **)(this + 0x10) = pvVar2;
    }
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  Structure::~Structure((Structure *)this);
  return this;
}
