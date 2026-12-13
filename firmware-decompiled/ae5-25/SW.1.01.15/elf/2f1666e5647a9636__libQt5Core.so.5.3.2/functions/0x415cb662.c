// 功能：构造 QMimeType 对象。
// 名称：QMimeType
// 地址：0x415cb662
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::QMimeType(QMimeType const&) */

QMimeType * __thiscall QMimeType::QMimeType(QMimeType *this,QMimeType *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82();
  }
  return this;
}
