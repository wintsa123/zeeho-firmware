// 功能：析构 QPen 对象。
// 名称：~QPen
// 地址：0x41b98cb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::~QPen() */

QPen * __thiscall QPen::~QPen(QPen *this)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_41ad7834(*(undefined4 *)this);
  if ((iVar1 == 0) && (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41b995d4(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
