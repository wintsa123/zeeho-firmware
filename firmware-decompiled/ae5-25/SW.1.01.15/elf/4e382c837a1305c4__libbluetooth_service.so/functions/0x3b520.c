// 功能：功能未能确认；可见对 BtRemoveBond::getInstance、BtRemoveBond::isBtBondedRemoving 的调用。
// 名称：btSrv_getBondedDevicesNum
// 地址：0x3b520
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getBondedDevicesNum(unsigned int*) */

undefined4 __thiscall spbt::BlueTooth::btSrv_getBondedDevicesNum(BlueTooth *this,uint *param_1)

{
  undefined4 uVar1;
  BtRemoveBond *this_00;
  int iVar2;
  uint *puVar3;

  puVar3 = param_1;
  this_00 = (BtRemoveBond *)BtRemoveBond::getInstance();
  iVar2 = BtRemoveBond::isBtBondedRemoving(this_00);
  if (iVar2 == 0) {
    __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_getBondedDevicesNum",0x276,puVar3);
    uVar1 = BTSrv_getBondedDevicesNum(param_1);
    return uVar1;
  }
  __android_log_print(6,"BlueToothImpl","[%s:%d] bt stack is changing bonded list.So return .\n",
                      "btSrv_getBondedDevicesNum",0x270,puVar3);
  *param_1 = 0;
  return 1;
}
