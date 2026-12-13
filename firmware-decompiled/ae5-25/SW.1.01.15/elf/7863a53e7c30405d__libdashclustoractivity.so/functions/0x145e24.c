// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、QListData::prepend 的调用。
// 名称：prepend
// 地址：0x145e24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QString>::prepend(QString const&) */

void __thiscall QList<QString>::prepend(QList<QString> *this,QString *param_1)

{
  undefined4 *puVar1;
  RefCount *pRVar2;

  if (**(uint **)this < 2) {
    pRVar2 = *(RefCount **)param_1;
    QtPrivate::RefCount::ref(pRVar2);
    puVar1 = (undefined4 *)QListData::prepend();
    *puVar1 = pRVar2;
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0,1);
    pRVar2 = *(RefCount **)param_1;
    *puVar1 = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
  }
  return;
}
