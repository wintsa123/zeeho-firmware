// 功能：实现 FPSubtitleCbk：处理相关业务逻辑；调用 spfileplayer::FilePlayerCallback::FPSubtitleCbk、SPFilePlayerImpl::getCallbackObject、__dynamic_cast、__android_log_print，使用字符串 "FilePlayerClient"，根据条件分支处理，返回处理结果。
// 名称：FPSubtitleCbk
// 地址：0x1a38c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayerCallback::FPSubtitleCbk(int, char*, char, int) */

undefined4
spfileplayer::FilePlayerCallback::FPSubtitleCbk(int param_1,char *param_2,char param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = SPFilePlayerImpl::getCallbackObject((int)param_2);
  if (iVar1 != 0) {
    piVar2 = (int *)__dynamic_cast(iVar1,&SPCallbackBase::typeinfo,&FPCBK_Subtitle::typeinfo,0);
    if (piVar2 == (int *)0x0) {
      __android_log_print(6,"FilePlayerClient",
                          "[%s:%d] FATAL!! Callback object with type %d is not an FPCBK_Subtitle class!\n"
                          ,"FPSubtitleCbk",0x84,5);
    }
    else {
      if (param_2 == (char *)piVar2[2]) {
                    /* WARNING: Could not recover jumptable at 0x0001a408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*piVar2 + 8))(piVar2,(int)param_3,param_4);
        return uVar3;
      }
      __android_log_print(6,"FilePlayerClient","[%s:%d] FATAL!! Object ID not match!!\n",
                          "FPSubtitleCbk",0x8b);
    }
  }
  return 0xffffffba;
}
