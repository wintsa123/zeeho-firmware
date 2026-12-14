// 功能：实现 BTSppMgr_sendData：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTSppMgr_sendData、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSppMgr_sendData"，根据条件分支处理，返回处理结果。
// 名称：BTSppMgr_sendData
// 地址：0x35484
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSppMgr_sendData(spbt::_BTAddr*, char*, unsigned short) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSppMgr_sendData
          (SPBlueToothImpl *this,_BTAddr *param_1,char *param_2,ushort param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTSppMgr_sendData",0xa44,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSppMgr_sendData",0xa47);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x278))(piVar1,param_1,param_2,param_3);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
