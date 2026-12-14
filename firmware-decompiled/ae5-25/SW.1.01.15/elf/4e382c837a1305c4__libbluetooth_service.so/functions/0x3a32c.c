// 功能：实现 btPhoneMgr_BTPhone_acceptCall：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr_BTPhone_acceptCall、__android_log_print、abort、pstBtAddr、BTPhoneMgr_BTPhone_acceptCall，使用字符串 "[%s][%s][line is %d] AssertEqual is not succe…"，并访问全局量 LAB_0003a35c，根据条件分支处理。
// 名称：btPhoneMgr_BTPhone_acceptCall
// 地址：0x3a32c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_acceptCall(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhone_acceptCall(BlueTooth *this,_BTAddr *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_c;

  local_c = 0x2002;
  iVar1 = (**(code **)(*(int *)this + 0x1b0))(this,param_1,&local_c);
  if (iVar1 != 0) {
    uVar3 = 0x55f;
    pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
LAB_0003a35c:
    __android_log_print(6,"BlueToothImpl",pcVar2,"BlueTooth.cpp","btPhoneMgr_BTPhone_acceptCall",
                        uVar3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_c == 0x2001) {
    __android_log_print(6,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) VR ON .So return.\n"
                        ,"btPhoneMgr_BTPhone_acceptCall",0x563,*param_1,param_1[1],param_1[2],
                        param_1[3],param_1[4],param_1[5]);
    uVar3 = 1;
  }
  else {
    if (param_1 == (_BTAddr *)0x0) {
      uVar3 = 0x56a;
      pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      goto LAB_0003a35c;
    }
    __android_log_print(4,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                        "btPhoneMgr_BTPhone_acceptCall",0x56c,*param_1,param_1[1],param_1[2],
                        param_1[3],param_1[4],param_1[5]);
    uVar3 = BTPhoneMgr_BTPhone_acceptCall(param_1);
  }
  return uVar3;
}
