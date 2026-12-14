// 功能：实现 connectDroppedDeviceProcess：中止执行流程或报告断言失败；调用 spbt::AutoConnectDroppedDevice::connectDroppedDeviceProcess、__android_log_print、abort，使用字符串 "AutoConnectDroppedDevice"，根据条件分支处理，返回处理结果。
// 名称：connectDroppedDeviceProcess
// 地址：0x45eb8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDroppedDevice::connectDroppedDeviceProcess() */

void __thiscall
spbt::AutoConnectDroppedDevice::connectDroppedDeviceProcess(AutoConnectDroppedDevice *this)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  __android_log_print(3,"AutoConnectDroppedDevice","%s [%s:%d] in \n",
                      "BluetoothCallBackEventHandler/AutoConnectDroppedDevice.cpp",
                      "connectDroppedDeviceProcess",0x90);
  piVar1 = BlueToothOperationFactory::oper;
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar4 = 0x94;
    pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    (**(code **)(*BlueToothOperationFactory::oper + 0x354))
              (BlueToothOperationFactory::oper,&local_78);
    uStack_4c = uStack_74;
    uStack_48 = uStack_70;
    local_44 = local_6c;
    local_40 = local_68;
    uStack_3c = uStack_64;
    uStack_38 = uStack_60;
    local_50 = 2;
    local_34 = 5;
    iVar3 = *(int *)(this + 0x10);
    local_30 = local_58;
    uStack_2c = uStack_54;
    if (iVar3 != *(int *)(this + 0x14)) {
      local_44 = iVar3;
      (**(code **)(*piVar1 + 0x350))
                (piVar1,2,uStack_74,uStack_70,iVar3,local_68,uStack_64,uStack_60,5,local_58,
                 uStack_54);
      (**(code **)(*piVar1 + 0x28))(piVar1);
      (**(code **)(*piVar1 + 0x350))
                (piVar1,local_78,uStack_74,uStack_70,local_6c,local_68,uStack_64,uStack_60,local_5c,
                 local_58,uStack_54);
      return;
    }
    uVar4 = 0x9f;
    pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
  }
  __android_log_print(6,"AutoConnectDroppedDevice",pcVar2,
                      "BluetoothCallBackEventHandler/AutoConnectDroppedDevice.cpp",
                      "connectDroppedDeviceProcess",uVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}
