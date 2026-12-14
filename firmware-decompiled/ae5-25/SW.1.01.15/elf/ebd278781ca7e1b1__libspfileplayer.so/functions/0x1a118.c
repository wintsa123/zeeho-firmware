// 功能：实现 FPAddTranCtlFlgCbk：设置、写入或发送数据；调用 spfileplayer::FilePlayerCallback::FPAddTranCtlFlgCbk、SPFilePlayerImpl::getCallbackObject、__dynamic_cast、__android_log_print，使用字符串 "FilePlayerClient"，根据条件分支处理，返回处理结果。
// 名称：FPAddTranCtlFlgCbk
// 地址：0x1a118
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayerCallback::FPAddTranCtlFlgCbk(int, unsigned int) */

void __thiscall
spfileplayer::FilePlayerCallback::FPAddTranCtlFlgCbk
          (FilePlayerCallback *this,int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = SPFilePlayerImpl::getCallbackObject(param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)__dynamic_cast(iVar1,&SPCallbackBase::typeinfo,&FPCBK_AddTranCtlFlg::typeinfo,0,
                                   this,iVar3);
    if (piVar2 == (int *)0x0) {
      __android_log_print(6,"FilePlayerClient",
                          "[%s:%d] FATAL!! Callback object with type %d is not an FPCBK_AddTranCtlFlg class!\n"
                          ,"FPAddTranCtlFlgCbk",0x16,1);
    }
    else {
      if (param_1 == piVar2[2]) {
                    /* WARNING: Could not recover jumptable at 0x0001a18a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 8))(piVar2,param_2);
        return;
      }
      __android_log_print(6,"FilePlayerClient","[%s:%d] FATAL!! Object ID not match!!\n",
                          "FPAddTranCtlFlgCbk",0x1d);
    }
  }
  return;
}
