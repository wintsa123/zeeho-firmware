// 功能：实现 FPRmTranCtlFlgCbk：处理相关业务逻辑；调用 spfileplayer::FilePlayerCallback::FPRmTranCtlFlgCbk、SPFilePlayerImpl::getCallbackObject、__dynamic_cast、__android_log_print，使用字符串 "FilePlayerClient"，根据条件分支处理，返回处理结果。
// 名称：FPRmTranCtlFlgCbk
// 地址：0x1a1b0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayerCallback::FPRmTranCtlFlgCbk(int, unsigned int) */

void __thiscall
spfileplayer::FilePlayerCallback::FPRmTranCtlFlgCbk
          (FilePlayerCallback *this,int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = SPFilePlayerImpl::getCallbackObject(param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)__dynamic_cast(iVar1,&SPCallbackBase::typeinfo,&FPCBK_RmTranCtlFlg::typeinfo,0,
                                   this,iVar3);
    if (piVar2 == (int *)0x0) {
      __android_log_print(6,"FilePlayerClient",
                          "[%s:%d] FATAL!! Callback object with type %d is not an FPCBK_RmTranCtlFlg class!\n"
                          ,"FPRmTranCtlFlgCbk",0x31,2);
    }
    else {
      if (param_1 == piVar2[2]) {
                    /* WARNING: Could not recover jumptable at 0x0001a222. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 8))(piVar2,param_2);
        return;
      }
      __android_log_print(6,"FilePlayerClient","[%s:%d] FATAL!! Object ID not match!!\n",
                          "FPRmTranCtlFlgCbk",0x38);
    }
  }
  return;
}
