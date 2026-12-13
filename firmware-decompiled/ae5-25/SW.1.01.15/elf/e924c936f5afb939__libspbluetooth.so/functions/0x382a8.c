// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、SPBlueToothImpl::prepareBTCallbackThread 的调用。
// 名称：GetInstance
// 地址：0x382a8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::GetInstance() */

SPBlueToothImpl * spbt::SPBlueTooth::GetInstance(void)

{
  int iVar1;
  SPBlueToothImpl *this;
  AutoCheckApiTime aAStack_44 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"GetInstance",0x8c,0,20000000);
  iVar1 = SPBlueToothImpl::prepareBTCallbackThread();
  if (iVar1 == 0) {
    this = operator_new(0x14);
    SPBlueToothImpl::SPBlueToothImpl(this);
  }
  else {
    __android_log_print(6,"SPBlueTooth","[%s:%d] Failed to do prepareCPCallbackThread(): %d\n",
                        "GetInstance",0x91,iVar1);
    this = (SPBlueToothImpl *)0x0;
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return this;
}
