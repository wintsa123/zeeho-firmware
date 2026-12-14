// 功能：实现 signal：执行同步、等待或加解锁操作；调用 QMetaObjectPrivate::signal、signalOffset，操作全局量 LAB_4159d24e、LAB_4159d264，根据条件分支处理，包含循环遍历。
// 名称：signal
// 地址：0x4159d23e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectPrivate::signal(QMetaObject const*, int) */

QMetaObjectPrivate * __thiscall
QMetaObjectPrivate::signal(QMetaObjectPrivate *this,QMetaObject *param_1,int param_2)

{
  int iVar1;
  QMetaObject *pQVar2;

  while( true ) {
    if (param_2 < 0) {
      pQVar2 = (QMetaObject *)0x0;
      *(undefined4 *)this = 0;
      goto LAB_4159d24e;
    }
    iVar1 = signalOffset(param_1);
    iVar1 = param_2 - iVar1;
    if (-1 < iVar1) break;
    pQVar2 = *(QMetaObject **)param_1;
    param_1 = pQVar2;
    if (pQVar2 == (QMetaObject *)0x0) {
LAB_4159d264:
      param_1 = pQVar2;
LAB_4159d278:
      *(QMetaObject **)this = param_1;
LAB_4159d24e:
      *(QMetaObject **)(this + 4) = pQVar2;
      return this;
    }
  }
  if (iVar1 < *(int *)(*(int *)(param_1 + 8) + 0x34)) {
    pQVar2 = (QMetaObject *)(iVar1 * 5 + *(int *)(*(int *)(param_1 + 8) + 0x14));
    goto LAB_4159d278;
  }
  pQVar2 = (QMetaObject *)0x0;
  goto LAB_4159d264;
}
