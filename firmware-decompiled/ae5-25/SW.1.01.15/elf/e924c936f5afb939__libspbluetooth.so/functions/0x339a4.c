// 功能：实现 BTPhoneMgr_getProgressCallPhone：查询、读取或获取所需数据；调用 spbt::SPBlueToothImpl::BTPhoneMgr_getProgressCallPhone、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_getProgressCallPhone"，根据条件分支处理，返回处理结果。
// 名称：BTPhoneMgr_getProgressCallPhone
// 地址：0x339a4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_getProgressCallPhone(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_getProgressCallPhone(SPBlueToothImpl *this,_BTAddr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTPhoneMgr_getProgressCallPhone",0x729,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_getProgressCallPhone",0x72c);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x180))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
