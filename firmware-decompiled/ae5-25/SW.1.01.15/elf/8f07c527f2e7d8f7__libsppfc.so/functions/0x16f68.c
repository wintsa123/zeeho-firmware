// 功能：PlfCtrlCallback：重置 Notify。
// 名称：resetNotify
// 地址：0x16f68
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlfCtrlCallback::resetNotify(int) */

undefined4 __thiscall spplfctrl::PlfCtrlCallback::resetNotify(PlfCtrlCallback *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = SPPlatformControlImpl::getCallbackObject(*(SPPlatformControlImpl **)(this + 0x10),param_1)
  ;
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)__dynamic_cast(iVar1,&SPCallbackBase::typeinfo,
                                   &SPSoftwareResetCallback::typeinfo,0);
    if (piVar2 == (int *)0x0) {
      __android_log_print(6,"PlfCtrlCallbackImpl",&DAT_00017a6c,"resetNotify",0x3a,1);
      uVar3 = 0xffffffff;
    }
    else {
      if (param_1 == piVar2[2]) {
                    /* WARNING: Could not recover jumptable at 0x00016fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*piVar2 + 8))();
        return uVar3;
      }
      __android_log_print(6,"PlfCtrlCallbackImpl","[%s:%d] FATAL!! Object ID not match!!\n",
                          "resetNotify",0x41);
      uVar3 = 0xfffffffe;
    }
  }
  return uVar3;
}
