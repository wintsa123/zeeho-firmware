// 功能：实现 pendCallbackEvent：处理相关业务逻辑；调用 spbt::BlueToothCallbackQueue::pendCallbackEvent、pendEventBTServiceCbk，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：pendCallbackEvent
// 地址：0x45b64
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallbackQueue::pendCallbackEvent() */

void __thiscall spbt::BlueToothCallbackQueue::pendCallbackEvent(BlueToothCallbackQueue *this)

{
  int *piVar1;
  int iVar2;

  do {
    do {
      if (*(int *)this == *(int *)(this + 4)) {
        return;
      }
      piVar1 = (int *)(*(int *)(this + 4) + -4);
      iVar2 = *piVar1;
      *(int **)(this + 4) = piVar1;
    } while (iVar2 != 0);
    pendEventBTServiceCbk();
  } while( true );
}
