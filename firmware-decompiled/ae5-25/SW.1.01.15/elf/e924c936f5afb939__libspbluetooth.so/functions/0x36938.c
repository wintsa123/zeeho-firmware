// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime 的调用。
// 名称：BleStartAdvEx
// 地址：0x36938
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BleStartAdvEx(char*, int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BleStartAdvEx(SPBlueToothImpl *this,char *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BleStartAdvEx",0xc5a,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xc5b;
  }
  else {
    if (param_1 != (char *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x310))(piVar1,param_1,param_2);
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
      return uVar2;
    }
    uVar2 = 0xc5c;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BleStartAdvEx",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
