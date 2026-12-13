// 功能：调用 ComDeviceSelect::curDeviceChanged 处理状态变化。
// 名称：FUN_41eacec0
// 地址：0x41eacec0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eacec0(ComDeviceSelect *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *extraout_r3;
  undefined4 *puVar2;
  undefined4 uVar3;
  ComDeviceSelect *pCVar4;
  RefCount *local_18;
  int *local_14;

  if (param_2 == 0) {
    local_18 = (RefCount *)param_3;
    local_14 = param_4;
    switch(param_3) {
    case 0:
      local_18 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_18);
      ComDeviceSelect::selectDeviceSig(param_1,(QString *)&local_18);
      QString::~QString((QString *)&local_18);
      break;
    case 1:
      ComDeviceSelect::clickedDialogOutSig(param_1);
      break;
    case 2:
      ComDeviceSelect::refreshDevList(param_1);
      break;
    case 3:
      ComDeviceSelect::changeAADeviceConnectState(param_1,(ulonglong *)param_4[1]);
      break;
    case 4:
      ComDeviceSelect::itemClicked((int)param_1);
      break;
    case 5:
      uVar3 = param_4[1];
      puVar1 = (undefined4 *)param_4[2];
      local_18 = (RefCount *)*puVar1;
      local_14 = (int *)puVar1[1];
      pCVar4 = param_1;
      if (local_14 != (int *)0x0) {
        QBasicAtomicOps<4>::ref<int>(local_14);
        QBasicAtomicOps<4>::ref<int>(local_14 + 1);
        puVar1 = extraout_r3;
      }
      ComDeviceSelect::refreshDeiviceList
                (param_1,uVar3,(QSharedPointer<QHash<unsigned_long_long,QString>> *)&local_18,puVar1
                 ,pCVar4);
      QSharedPointer<QHash<unsigned_long_long,QString>>::~QSharedPointer
                ((QSharedPointer<QHash<unsigned_long_long,QString>> *)&local_18);
      break;
    case 6:
      puVar1 = (undefined4 *)param_4[1];
      ComDeviceSelect::itemClied(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],0);
      break;
    case 7:
      ComDeviceSelect::curDeviceChanged(param_1,(ulonglong *)param_4[1]);
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == ComDeviceSelect::selectDeviceSig) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == ComDeviceSelect::clickedDialogOutSig) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == ComDeviceSelect::refreshDevList) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == ComDeviceSelect::changeAADeviceConnectState) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
  }
  return;
}
