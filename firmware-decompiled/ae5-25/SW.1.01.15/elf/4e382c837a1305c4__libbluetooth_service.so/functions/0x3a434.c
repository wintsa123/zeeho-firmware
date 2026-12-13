// 功能：功能未能确认；可见对 __android_log_print、abort 的调用。
// 名称：btPhoneMgr_BTPhone_holdCall
// 地址：0x3a434
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_holdCall(spbt::_BTAddr*) */

undefined4 __thiscall spbt::BlueTooth::btPhoneMgr_BTPhone_holdCall(BlueTooth *this,_BTAddr *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_c;

  local_c = 0x2002;
  iVar1 = (**(code **)(*(int *)this + 0x1b0))(this,param_1,&local_c);
  if (iVar1 != 0) {
    uVar3 = 0x5cc;
    pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
LAB_0003a464:
    __android_log_print(6,"BlueToothImpl",pcVar2,"BlueTooth.cpp","btPhoneMgr_BTPhone_holdCall",uVar3
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_c == 0x2001) {
    __android_log_print(6,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) VR ON .So return.\n"
                        ,"btPhoneMgr_BTPhone_holdCall",0x5d0,*param_1,param_1[1],param_1[2],
                        param_1[3],param_1[4],param_1[5]);
    uVar3 = 1;
  }
  else {
    if (param_1 == (_BTAddr *)0x0) {
      uVar3 = 0x5d7;
      pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      goto LAB_0003a464;
    }
    __android_log_print(4,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                        "btPhoneMgr_BTPhone_holdCall",0x5d9,*param_1,param_1[1],param_1[2],
                        param_1[3],param_1[4],param_1[5]);
    uVar3 = BTPhoneMgr_BTPhone_holdCall(param_1);
  }
  return uVar3;
}
