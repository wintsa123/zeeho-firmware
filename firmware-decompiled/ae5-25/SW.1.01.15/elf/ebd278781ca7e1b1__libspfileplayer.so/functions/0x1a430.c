// 功能：实现 UTFunctionNameCbk：处理相关业务逻辑；调用 spfileplayer::FilePlayerCallback::UTFunctionNameCbk、SPFilePlayerImpl::getCallbackObject、__dynamic_cast、__android_log_print，使用字符串 "FilePlayerClient"，并访问全局量 DAT_0001aef5，根据条件分支处理。
// 名称：UTFunctionNameCbk
// 地址：0x1a430
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayerCallback::UTFunctionNameCbk(int, char*) */

undefined4 __thiscall
spfileplayer::FilePlayerCallback::UTFunctionNameCbk
          (FilePlayerCallback *this,int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = param_1;
  iVar1 = SPFilePlayerImpl::getCallbackObject(param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)__dynamic_cast(iVar1,&SPCallbackBase::typeinfo,&UTCBK_FunctionName::typeinfo,0,
                                   this,iVar4);
    if (piVar2 == (int *)0x0) {
      __android_log_print(6,"FilePlayerClient",&DAT_0001aef5,"UTFunctionNameCbk",0x9e,6);
    }
    else {
      if (param_1 == piVar2[2]) {
                    /* WARNING: Could not recover jumptable at 0x0001a4a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_2);
        return uVar3;
      }
      __android_log_print(6,"FilePlayerClient","[%s:%d] FATAL!! Object ID not match!!\n",
                          "UTFunctionNameCbk",0xa4);
    }
  }
  return 0xffffffba;
}
