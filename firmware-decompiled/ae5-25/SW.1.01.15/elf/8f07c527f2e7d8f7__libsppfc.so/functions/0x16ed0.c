// 功能：实现 DataCallback：处理相关业务逻辑；调用 spplfctrl::PlfCtrlCallback::DataCallback、SPPlatformControlImpl::getCallbackObject、__dynamic_cast、__android_log_print，使用字符串 "PlfCtrlCallbackImpl"，根据条件分支处理，返回处理结果。
// 名称：DataCallback
// 地址：0x16ed0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlfCtrlCallback::DataCallback(int, void*) */

void __thiscall
spplfctrl::PlfCtrlCallback::DataCallback(PlfCtrlCallback *this,int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = SPPlatformControlImpl::getCallbackObject(*(SPPlatformControlImpl **)(this + 0x10),param_1)
  ;
  if (iVar1 != 0) {
    piVar2 = (int *)__dynamic_cast(iVar1,&SPCallbackBase::typeinfo,&SPPlfCtrlCallback::typeinfo,0,
                                   this,iVar3);
    if (piVar2 == (int *)0x0) {
      __android_log_print(6,"PlfCtrlCallbackImpl",
                          "[%s:%d] FATAL!! Callback object with type %d is not an SPPlfCtrlCallback class!\n"
                          ,"DataCallback",0x19,0);
    }
    else {
      if (param_1 == piVar2[2]) {
                    /* WARNING: Could not recover jumptable at 0x00016f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 8))(piVar2,param_2);
        return;
      }
      __android_log_print(6,"PlfCtrlCallbackImpl","[%s:%d] FATAL!! Object ID not match!!\n",
                          "DataCallback",0x20);
    }
  }
  return;
}
