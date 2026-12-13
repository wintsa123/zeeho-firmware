// 功能：功能未能确认；可见触发 Qt 信号分发的操作。
// 名称：FUN_0004691c
// 地址：0x4691c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_0004691c(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_10;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QMetaObject::activate
                (param_1,(QMetaObject *)&btServiceaAudioCbk::staticMetaObject,0,(void **)0x0);
      return;
    case 1:
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&btServiceaAudioCbk::staticMetaObject,1,&pvStack_10);
      return;
    case 2:
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&btServiceaAudioCbk::staticMetaObject,2,&pvStack_10);
      return;
    case 3:
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&btServiceaAudioCbk::staticMetaObject,3,&pvStack_10);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == btServiceaAudioCbk::btGetmusicInfo) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == btServiceaAudioCbk::btUpdateTotaltime) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == btServiceaAudioCbk::btUpdateCurrentTime) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == btServiceaAudioCbk::btRequestInformation) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
  }
  return;
}
