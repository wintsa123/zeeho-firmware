// 功能：实现 BleStopAdv：清理、释放相关资源或注销对象；调用 spbt::SPBlueToothImpl::BleStopAdv、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BleStopAdv"，根据条件分支处理，读写参数对象字段。
// 名称：BleStopAdv
// 地址：0x36a64
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BleStopAdv() */

undefined4 __thiscall spbt::SPBlueToothImpl::BleStopAdv(SPBlueToothImpl *this)

{
  undefined4 uVar1;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BleStopAdv",0xc6b,0,20000000);
  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BleStopAdv",0xc6e);
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x318))();
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar1;
}
