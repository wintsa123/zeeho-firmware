// 功能：析构 QMimeType 对象。
// 名称：~QMimeType
// 地址：0x415cb946
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::~QMimeType() */

QMimeType * __thiscall QMimeType::~QMimeType(QMimeType *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_415cbf58(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
