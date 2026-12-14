// 功能：实现 btSrv_getBondedDeviceByIndex：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv_getBondedDeviceByIndex、BtRemoveBond::getInstance、BtRemoveBond::isBtBondedRemoving、__android_log_print、BTSrv_getBondedDeviceByIndex，使用字符串 "BlueToothImpl"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_getBondedDeviceByIndex
// 地址：0x3b58c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getBondedDeviceByIndex(unsigned int, spbt::_BTRemoteDevice*) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_getBondedDeviceByIndex(BlueTooth *this,uint param_1,_BTRemoteDevice *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  BtRemoveBond *this_00;
  int iVar4;
  uint uVar5;

  uVar5 = param_1;
  this_00 = (BtRemoveBond *)BtRemoveBond::getInstance();
  iVar4 = BtRemoveBond::isBtBondedRemoving(this_00);
  if (iVar4 == 0) {
    __android_log_print(3,"BlueToothImpl","[%s:%d] get bonded device by sdIndex=%d\n",
                        "btSrv_getBondedDeviceByIndex",0x288,param_1);
    uVar3 = BTSrv_getBondedDeviceByIndex(param_1,param_2);
    return uVar3;
  }
  __android_log_print(6,"BlueToothImpl","[%s:%d] bt stack is changing bonded list.So return .\n",
                      "btSrv_getBondedDeviceByIndex",0x27f,uVar5);
  if (param_2 == (_BTRemoteDevice *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n","BlueTooth.cpp"
                        ,"btSrv_getBondedDeviceByIndex",0x281);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = uVar3;
  *(undefined4 *)(param_2 + 8) = uVar1;
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = uVar3;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x24) = uVar3;
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  *(undefined4 *)(param_2 + 0x2c) = uVar2;
  return 1;
}
