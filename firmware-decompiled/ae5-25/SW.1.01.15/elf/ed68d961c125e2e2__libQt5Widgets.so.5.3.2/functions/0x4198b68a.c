// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QElapsedTimer::elapsed、FUN_4198a880、FUN_4198bb84、QScrollEvent::QScrollEvent、QCoreApplication::sendSpontaneousEvent，读写参数对象字段。
// 名称：FUN_4198b68a
// 地址：0x4198b68a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198b68a(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  float local_40;
  float local_3c;
  undefined8 local_38;
  QEvent aQStack_30 [32];

  uVar2 = QElapsedTimer::elapsed();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  local_40 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x3c);
  local_3c = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x40);
  local_40 = (float)FUN_4198a880(param_1 + 0x80,uVar1,(int)uVar2,uVar1);
  local_3c = (float)FUN_4198a880(local_3c,param_1 + 0x84,extraout_r1,(int)uVar2,uVar1);
  local_38 = FUN_4198bb84(&local_40,param_1 + 0x24);
  *(float *)(param_1 + 0x40) = local_3c - (float)((ulonglong)local_38 >> 0x20);
  *(float *)(param_1 + 0x3c) = local_40 - (float)local_38;
  *(undefined8 *)(param_1 + 0x34) = local_38;
  QScrollEvent::QScrollEvent
            ((QScrollEvent *)aQStack_30,(undefined8 *)(param_1 + 0x34),param_1 + 0x3c,
             *(byte *)(param_1 + 0x4c) ^ 1);
  QCoreApplication::sendSpontaneousEvent(*(QObject **)(param_1 + 8),aQStack_30);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  QScrollEvent::~QScrollEvent((QScrollEvent *)aQStack_30);
  return;
}
