// 功能：实现 BleGetAdvPower：查询、读取或获取所需数据；调用 spbt::SPBlueToothImpl::BleGetAdvPower、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BleGetAdvPower"，并访问全局量 LAB_00036874，根据条件分支处理。
// 名称：BleGetAdvPower
// 地址：0x367f4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BleGetAdvPower(char*) */

undefined4 __thiscall spbt::SPBlueToothImpl::BleGetAdvPower(SPBlueToothImpl *this,char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_48;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BleGetAdvPower",0xc40,0,20000000);
  iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_48);
  if (iVar1 == 0) {
    if (local_48 == 0) {
      piVar2 = *(int **)(this + 8);
      if (piVar2 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar2 + 0x308))(piVar2,param_1);
        goto LAB_00036874;
      }
      uVar4 = 0xc45;
      pcVar3 = "[%s:%d] BlueTooth service is not initialized!\n";
    }
    else {
      uVar4 = 0xc41;
      pcVar3 = "[%s][line is %d] CHECK_API is not bt on.So return.\n\n";
    }
  }
  else {
    uVar4 = 0xc41;
    pcVar3 = "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n";
  }
  __android_log_print(6,"SPBlueTooth",pcVar3,"BleGetAdvPower",uVar4);
  uVar4 = 1;
LAB_00036874:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar4;
}
