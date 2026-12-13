// 功能：析构 QUrl 对象。
// 名称：~QUrl
// 地址：0x4156526c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::~QUrl() */

QUrl * __thiscall QUrl::~QUrl(QUrl *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41566958(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
