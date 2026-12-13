// 功能：BlueToothModule：初始化 BtPhoneData。
// 名称：initBtPhoneData
// 地址：0x2b588
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::initBtPhoneData() */

void __thiscall BlueToothModule::initBtPhoneData(BlueToothModule *this)

{
  undefined4 *puVar1;
  void *__s;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar2 = 0;
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  this[0x3c] = (BlueToothModule)((byte)this[0x3c] & 0xf3);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0x502;
  puVar1 = operator_new(0x28);
  *(undefined4 **)(this + 0x88) = puVar1;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  puVar1[4] = uVar2;
  puVar1[5] = uVar3;
  puVar1[6] = uVar4;
  puVar1[7] = uVar5;
  puVar1[8] = uVar2;
  puVar1[9] = uVar3;
  __s = operator_new(0x88);
  *(void **)(this + 0x84) = __s;
  memset(__s,0,0x88);
  puVar1 = operator_new(0x30);
  *(undefined4 **)(this + 0x34) = puVar1;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  puVar1[4] = uVar2;
  puVar1[5] = uVar3;
  puVar1[6] = uVar4;
  puVar1[7] = uVar5;
  puVar1[8] = uVar2;
  puVar1[9] = uVar3;
  puVar1[10] = uVar4;
  puVar1[0xb] = uVar5;
  puVar1 = operator_new(0x30);
  *(undefined4 **)(this + 0x38) = puVar1;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  puVar1[4] = uVar2;
  puVar1[5] = uVar3;
  puVar1[6] = uVar4;
  puVar1[7] = uVar5;
  puVar1[8] = uVar2;
  puVar1[9] = uVar3;
  puVar1[10] = uVar4;
  puVar1[0xb] = uVar5;
  return;
}
