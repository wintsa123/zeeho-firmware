// 功能：构造 QDynamicPropertyChangeEvent 对象。
// 名称：QDynamicPropertyChangeEvent
// 地址：0x4159c4c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDynamicPropertyChangeEvent::QDynamicPropertyChangeEvent(QByteArray const&) */

QDynamicPropertyChangeEvent * __thiscall
QDynamicPropertyChangeEvent::QDynamicPropertyChangeEvent
          (QDynamicPropertyChangeEvent *this,QByteArray *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  QEvent::QEvent((QEvent *)this,0xaa);
  *(undefined ***)this = &PTR__QDynamicPropertyChangeEvent_41787ad0;
  piVar3 = *(int **)param_1;
  iVar2 = *piVar3;
  *(int **)(this + 0xc) = piVar3;
  if (1 < iVar2 + 1U) {
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return this;
}
