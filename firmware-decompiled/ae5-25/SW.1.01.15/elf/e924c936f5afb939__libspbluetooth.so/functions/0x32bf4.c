// 功能：实现 BTSrv_setLocalPin：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTSrv_setLocalPin、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_setLocalPin"，并访问全局量 LAB_00032c76，根据条件分支处理。
// 名称：BTSrv_setLocalPin
// 地址：0x32bf4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_setLocalPin(char*) */

undefined4 __thiscall spbt::SPBlueToothImpl::BTSrv_setLocalPin(SPBlueToothImpl *this,char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_50;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_setLocalPin",0x53f,0,20000000);
  if (*(int *)(this + 8) == 0) {
    pcVar2 = "[%s:%d] BlueTooth service is not initialized!\n";
    uVar3 = 0x542;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_50);
    if (iVar1 == 0) {
      if (local_50 == 0) {
        uVar3 = (**(code **)(**(int **)(this + 8) + 0xb8))(*(int **)(this + 8),param_1);
        goto LAB_00032c76;
      }
      uVar3 = 0x546;
      pcVar2 = "[%s][line is %d] CHECK_API is not bt on.So return.\n\n";
    }
    else {
      uVar3 = 0x546;
      pcVar2 = "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n";
    }
  }
  __android_log_print(6,"SPBlueTooth",pcVar2,"BTSrv_setLocalPin",uVar3);
  uVar3 = 1;
LAB_00032c76:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar3;
}
