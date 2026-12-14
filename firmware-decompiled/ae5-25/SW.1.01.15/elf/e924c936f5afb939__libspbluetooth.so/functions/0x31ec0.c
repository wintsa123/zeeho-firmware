// 功能：实现 BTSrv_cancelDiscovery：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::BTSrv_cancelDiscovery、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_cancelDiscovery"，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_cancelDiscovery
// 地址：0x31ec0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_cancelDiscovery() */

undefined4 __thiscall spbt::SPBlueToothImpl::BTSrv_cancelDiscovery(SPBlueToothImpl *this)

{
  undefined4 uVar1;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BTSrv_cancelDiscovery",0x3f0,0,20000000);
  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_cancelDiscovery",0x3f3);
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x50))();
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar1;
}
