// 功能：SpMaskBackground 的 moc 静态元调用分发器：action 0 按方法索引发出信号 0/1，action 10 将 pressMask/releaseMask 方法映射为信号索引 0/1。
// 名称：FUN_41fec690
// 地址：0x41fec690
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fec690(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_10;

  if (param_2 == 0) {
    if (param_3 == 0) {
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&SpMaskBackground::staticMetaObject,0,&pvStack_10);
      return;
    }
    if (param_3 == 1) {
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&SpMaskBackground::staticMetaObject,1,&pvStack_10);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SpMaskBackground::pressMask) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SpMaskBackground::releaseMask) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
