// 功能：实现 BTRfcommCbk：中止执行流程或报告断言失败；调用 spbt::PreTreatmentEvent::BTRfcommCbk、__android_log_print、abort、operator_new、operator_new__，使用字符串 "PreTreatmentEvent"，并访问全局量 LAB_00041ed4，根据条件分支处理。
// 名称：BTRfcommCbk
// 地址：0x41e9c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::PreTreatmentEvent::BTRfcommCbk(int, spbt::_BTAddr*, spbt::BTRfcommEventType, void*) */

void __thiscall
spbt::PreTreatmentEvent::BTRfcommCbk
          (PreTreatmentEvent *this,undefined4 param_1,undefined4 param_2,int param_4,
          undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  void *local_2c;
  int iStack_28;
  undefined4 local_24;

  piVar3 = BlueToothOperationFactory::oper;
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar7 = 0x14;
LAB_00041ed4:
    __android_log_print(6,"PreTreatmentEvent",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/PreTreatmentEvent.cpp","BTRfcommCbk",uVar7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar1 = param_5;
  if (param_4 == 4) {
    if (param_5 == (undefined4 *)0x0) {
      uVar7 = 0x1f;
      goto LAB_00041ed4;
    }
    puVar1 = operator_new(0x14);
    local_2c = (void *)0x0;
    iStack_28 = 0;
    local_24 = 0;
    uVar7 = *param_5;
    *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(param_5 + 1);
    uVar5 = param_5[2];
    *puVar1 = uVar7;
    puVar1[4] = uVar5;
    iVar2 = (**(code **)(*piVar3 + 0x374))(piVar3,uVar7,&local_2c);
    if (iVar2 == 0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
    else {
      puVar1[1] = iStack_28 - (int)local_2c;
      pvVar4 = operator_new__(iStack_28 - (int)local_2c);
      puVar1[2] = pvVar4;
      for (uVar6 = 0; uVar6 < (uint)puVar1[1]; uVar6 = uVar6 + 1) {
        *(undefined1 *)(puVar1[2] + uVar6) = *(undefined1 *)((int)local_2c + uVar6);
      }
    }
    if (local_2c != (void *)0x0) {
      operator_delete(local_2c);
    }
  }
  piVar3 = *(int **)(this + 4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x1c))(piVar3,param_1,param_2,param_4,puVar1);
  }
  if ((param_4 == 4) && (puVar1 != (undefined4 *)0x0)) {
    if ((void *)puVar1[2] != (void *)0x0) {
      operator_delete__((void *)puVar1[2]);
    }
    operator_delete(puVar1,0x14);
  }
  return;
}
