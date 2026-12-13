// 功能：功能未能确认；可见对 __dynamic_cast、__android_log_print 的调用。
// 名称：ReleaseInstance
// 地址：0x12224
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelManager::ReleaseInstance(spchannel::SPChannelManager*) */

void __thiscall
spchannel::SPChannelManager::ReleaseInstance(SPChannelManager *this,SPChannelManager *param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;

  if (this == (SPChannelManager *)0x0) {
    __line = 0x53;
    __assertion = "instance";
  }
  else {
    iVar1 = __dynamic_cast(this,&typeinfo,&SPChannelManagerImpl::typeinfo,0,this,param_1);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 4))(this);
      __android_log_print(4,"SPChannel","[%s:%d] Instance is deleted successfully!\n",
                          "ReleaseInstance",0x59);
      SPChannelManagerImpl::gmRefCount = SPChannelManagerImpl::gmRefCount + -1;
      __android_log_print(4,"SPChannel","[%s:%d] DONE\n","ReleaseInstance",0x5d);
      return;
    }
    __line = 0x56;
    __assertion = "pChannelManagerImpl";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"channel/SPChannel.cpp",__line,
                "static void spchannel::SPChannelManager::ReleaseInstance(spchannel::SPChannelManager*)"
               );
}
