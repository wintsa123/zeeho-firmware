// 功能：构造 RefBase 对象。
// 名称：RefBase
// 地址：0x1bff0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::RefBase() */

RefBase * __thiscall android::RefBase::RefBase(RefBase *this)

{
  undefined4 *puVar1;

  *(undefined ***)this = &PTR__RefBase_00032ae0;
  puVar1 = operator_new(0x10);
  puVar1[2] = this;
  *puVar1 = 0x10000000;
  *(undefined4 **)(this + 4) = puVar1;
  puVar1[1] = 0;
  puVar1[3] = 0;
  return this;
}
