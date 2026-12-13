// 功能：功能未能确认；可见对 QMetaObject::static_metacall 的调用。
// 名称：fromSignalImpl
// 地址：0x4159d7ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::fromSignalImpl(QMetaObject const*, void**) */

QMetaMethod * __thiscall
QMetaMethod::fromSignalImpl(QMetaMethod *this,QMetaObject *param_1,void **param_2)

{
  int iVar1;
  QMetaMethod *pQVar2;
  int local_1c;
  int *local_18;
  void **ppvStack_14;

  local_18 = &local_1c;
  local_1c = -1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  pQVar2 = this;
  ppvStack_14 = param_2;
  while( true ) {
    if (param_1 == (QMetaObject *)0x0) {
      return this;
    }
    QMetaObject::static_metacall(param_1,10,0,&local_18,pQVar2);
    if (-1 < local_1c) break;
    param_1 = *(QMetaObject **)param_1;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(QMetaObject **)this = param_1;
  *(int *)(this + 4) = local_1c * 5 + *(int *)(iVar1 + 0x14);
  return this;
}
