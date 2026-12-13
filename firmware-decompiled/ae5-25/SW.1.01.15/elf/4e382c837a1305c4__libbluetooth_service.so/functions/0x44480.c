// 功能：ProfileConnectManager：判断是否为 NoneProfileConnected。
// 名称：isNoneProfileConnected
// 地址：0x44480
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::isNoneProfileConnected(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::ProfileConnectManager::isNoneProfileConnected(ProfileConnectManager *this,_BTAddr *param_1)

{
  int iVar1;
  undefined4 uVar2;
  BlueToothSemWaitAndPost aBStack_18 [4];
  undefined4 local_14 [2];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_18,(sem_t *)(this + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","isNoneProfileConnected",
             0x1ab);
  iVar1 = FUN_000442fc(param_1,local_14);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_000442a4(local_14[0]);
  }
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_18);
  return uVar2;
}
