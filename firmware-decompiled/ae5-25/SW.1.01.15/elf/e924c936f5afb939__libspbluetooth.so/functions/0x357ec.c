// 功能：实现 BTRfcommMgr_getLocalProtocolVersion：查询、读取或获取所需数据；调用 spbt::SPBlueToothImpl::BTRfcommMgr_getLocalProtocolVersion、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTRfcommMgr_getLocalProtocolVersion"，根据条件分支处理…
// 名称：BTRfcommMgr_getLocalProtocolVersion
// 地址：0x357ec
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTRfcommMgr_getLocalProtocolVersion(unsigned char*, int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTRfcommMgr_getLocalProtocolVersion
          (SPBlueToothImpl *this,uchar *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTRfcommMgr_getLocalProtocolVersion",0xb15,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTRfcommMgr_getLocalProtocolVersion",0xb18);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x2a4))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
