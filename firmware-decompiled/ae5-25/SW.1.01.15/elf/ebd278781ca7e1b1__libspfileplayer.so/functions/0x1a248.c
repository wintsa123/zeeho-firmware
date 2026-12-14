// 功能：实现 FPNavQueueCbk：处理相关业务逻辑；调用 spfileplayer::FilePlayerCallback::FPNavQueueCbk、SPFilePlayerImpl::getCallbackObject、__dynamic_cast、__android_log_print，使用字符串 "FilePlayerClient"，根据条件分支处理，返回处理结果。
// 名称：FPNavQueueCbk
// 地址：0x1a248
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayerCallback::FPNavQueueCbk(int, unsigned int, unsigned int, unsigned int) */

undefined4 __thiscall
spfileplayer::FilePlayerCallback::FPNavQueueCbk
          (FilePlayerCallback *this,int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = param_1;
  iVar1 = SPFilePlayerImpl::getCallbackObject(param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)__dynamic_cast(iVar1,&SPCallbackBase::typeinfo,&FPCBK_NavQueue::typeinfo,0,this,
                                   iVar4);
    if (piVar2 == (int *)0x0) {
      __android_log_print(6,"FilePlayerClient",
                          "[%s:%d] FATAL!! Callback object with type %d is not an FPCBK_NavQueue class!\n"
                          ,"FPNavQueueCbk",0x4c,3);
    }
    else {
      if (param_1 == piVar2[2]) {
                    /* WARNING: Could not recover jumptable at 0x0001a2ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_2,param_3,param_4);
        return uVar3;
      }
      __android_log_print(6,"FilePlayerClient","[%s:%d] FATAL!! Object ID not match!!\n",
                          "FPNavQueueCbk",0x53);
    }
  }
  return 0xffffffba;
}
