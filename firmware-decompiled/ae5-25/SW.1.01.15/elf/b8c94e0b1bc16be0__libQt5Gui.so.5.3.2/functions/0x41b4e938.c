// 功能：析构 QStaticText 对象。
// 名称：~QStaticText
// 地址：0x41b4e938
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::~QStaticText() */

QStaticText * __thiscall QStaticText::~QStaticText(QStaticText *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41b4e8c0(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
