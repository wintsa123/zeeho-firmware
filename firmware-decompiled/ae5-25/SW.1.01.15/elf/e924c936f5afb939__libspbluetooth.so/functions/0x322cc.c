// 功能：实现 BTSrv_setBondedDevice：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTSrv_setBondedDevice、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_setBondedDevice"，根据条件分支处理，返回处理结果。
// 名称：BTSrv_setBondedDevice
// 地址：0x322cc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_setBondedDevice(spbt::_BTAddr*, int, unsigned char*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_setBondedDevice
          (SPBlueToothImpl *this,_BTAddr *param_1,int param_2,uchar *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTSrv_setBondedDevice",0x45a,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_setBondedDevice",0x45d);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x74))(piVar1,param_1,param_2,param_3);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
