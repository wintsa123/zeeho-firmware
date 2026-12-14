// 功能：Qt 元调用/队列信号适配器：按调用码分发 BtPhoneModule 的 btCallUISignal 与 btCallStatesSlot，并处理 BtCallEvent 元类型 ID 或成员函数存在性检测。
// 名称：FUN_000465f0
// 地址：0x465f0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_000465f0(BtPhoneModule *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  BtPhoneModule *pBVar3;
  RefCount *local_14;
  int iStack_10;

  iStack_10 = param_3;
  if (param_2 == 0) {
    if (param_3 == 0) {
      local_14 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_14);
      BtPhoneModule::btCallUISignal(param_1,(QByteArray *)&local_14);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      local_14 = *(RefCount **)param_4[1];
      pBVar3 = param_1;
      QtPrivate::RefCount::ref(local_14);
      BtPhoneModule::btCallStatesSlot
                (param_1,(QByteArray *)&local_14,*(undefined4 *)param_4[2],(undefined4 *)param_4[2],
                 pBVar3);
    }
    QByteArray::~QByteArray((QByteArray *)&local_14);
  }
  else if (param_2 == 0xc) {
    puVar2 = (undefined4 *)*param_4;
    if ((param_3 == 1) && (*(int *)param_4[1] == 1)) {
      local_14 = (RefCount *)param_2;
      uVar1 = QMetaTypeId<BtCallEvent>::qt_metatype_id();
      *puVar2 = uVar1;
    }
    else {
      *puVar2 = 0xffffffff;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == BtPhoneModule::btCallUISignal)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
