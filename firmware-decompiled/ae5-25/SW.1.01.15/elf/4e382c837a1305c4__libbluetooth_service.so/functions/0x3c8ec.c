// 功能：实现 btSrv_removeBond：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv_removeBond、__android_log_print、pstBtAddr、AnyBtAddr、memcmp，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。
// 名称：btSrv_removeBond
// 地址：0x3c8ec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_removeBond(spbt::_BTAddr*) */

undefined4 __thiscall spbt::BlueTooth::btSrv_removeBond(BlueTooth *this,_BTAddr *param_1)

{
  int iVar1;
  ProfileConnectManager *this_00;
  BtRemoveBond *this_01;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_24 [2];
  undefined2 local_1c;

  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n","btSrv_removeBond",
                      0x32c,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
  local_24[0] = 0;
  local_24[1] = 0xffffffff;
  uVar6 = 0xff;
  uVar7 = 0xff;
  uVar4 = 0xff;
  uVar5 = 0xff;
  uVar2 = 0xff;
  uVar3 = 0xff;
  local_1c = 0xffff;
  __android_log_print(3,"BlueToothImpl","[%s:%d] AnyBtAddr(%x:%x:%x:%x:%x:%x)\n","btSrv_removeBond",
                      0x33a,0xff,0xff,0xff,0xff,0xff,0xff);
  iVar1 = memcmp(param_1,local_24 + 1,6);
  if (iVar1 == 0) {
    __android_log_print(3,"BlueToothImpl","addr :ffffffff user stack api remove all device\n");
    uVar2 = BTSrv_removeBond(param_1);
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x78))(this,param_1,local_24);
    if (iVar1 == 0) {
      if (local_24[0] == 0) {
        __android_log_print(6,"BlueToothImpl",
                            "[%s:%d] the device is not on bonded list.So return .\n",
                            "btSrv_removeBond",0x345,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7);
        uVar2 = 2;
      }
      else {
        this_00 = (ProfileConnectManager *)
                  ProfileConnectManager::getInstance((ProfileConnectManager *)0x0);
        this_01 = (BtRemoveBond *)BtRemoveBond::getInstance();
        iVar1 = ProfileConnectManager::isNoneProfileConnected(this_00,param_1);
        if (iVar1 == 0) {
          uVar2 = BtRemoveBond::btSrv_removeBond(this_01,param_1);
        }
        else {
          BtRemoveBond::setBtBondedRemovingStatus(this_01,true);
          uVar2 = (**(code **)(*(int *)this + 0x35c))(this,param_1);
        }
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
