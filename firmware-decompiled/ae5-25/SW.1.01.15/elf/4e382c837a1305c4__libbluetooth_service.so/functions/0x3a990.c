// 功能：功能未能确认；可见对 __android_log_print、abort 的调用。
// 名称：btPhoneMgr_BTPhone_rejectCall
// 地址：0x3a990
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_rejectCall(spbt::_BTAddr*) */

void __thiscall spbt::BlueTooth::btPhoneMgr_BTPhone_rejectCall(BlueTooth *this,_BTAddr *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_14 [2];

  local_14[0] = 0x2002;
  iVar1 = (**(code **)(*(int *)this + 0x1b0))(this,param_1,local_14);
  if (iVar1 != 0) {
    uVar3 = 0x58b;
    pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
LAB_0003a9c2:
    __android_log_print(6,"BlueToothImpl",pcVar2,"BlueTooth.cpp","btPhoneMgr_BTPhone_rejectCall",
                        uVar3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_14[0] == 0x2001) {
    (**(code **)(*(int *)this + 0x1d0))(this,param_1);
  }
  else {
    if (param_1 == (_BTAddr *)0x0) {
      uVar3 = 0x592;
      pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      goto LAB_0003a9c2;
    }
    __android_log_print(4,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                        "btPhoneMgr_BTPhone_rejectCall",0x594,*param_1,param_1[1],param_1[2],
                        param_1[3],param_1[4],param_1[5]);
    BTPhoneMgr_BTPhone_rejectCall(param_1);
  }
  return;
}
