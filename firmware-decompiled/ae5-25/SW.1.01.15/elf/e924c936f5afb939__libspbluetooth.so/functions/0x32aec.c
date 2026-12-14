// 功能：实现 BTSrv_removeBond：清理、释放相关资源或注销对象；调用 spbt::SPBlueToothImpl::BTSrv_removeBond、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_removeBond"，并访问全局量 LAB_00032b26，根据条件分支处理。
// 名称：BTSrv_removeBond
// 地址：0x32aec
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_removeBond(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_removeBond(SPBlueToothImpl *this,_BTAddr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_removeBond",0x51a,0,20000000);
  if (param_1 == (_BTAddr *)0x0) {
    uVar2 = 0x51b;
  }
  else {
    piVar1 = *(int **)(this + 8);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0xb0))(piVar1,param_1);
      goto LAB_00032b26;
    }
    uVar2 = 0x51c;
  }
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_removeBond",uVar2);
  uVar2 = 1;
LAB_00032b26:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
