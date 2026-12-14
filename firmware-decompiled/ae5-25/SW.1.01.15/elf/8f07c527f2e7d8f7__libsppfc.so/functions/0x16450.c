// 功能：实现 ReleaseInstance：清理、释放相关资源或注销对象；调用 spplfctrl::SPPlatformControl::ReleaseInstance、__dynamic_cast、__android_log_print，使用字符串 "[%s:%d] FATAL!! Input instance\'s type is inc…"，根据条件分支处理，返回处理结果。
// 名称：ReleaseInstance
// 地址：0x16450
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControl::ReleaseInstance(spplfctrl::SPPlatformControl*) */

void spplfctrl::SPPlatformControl::ReleaseInstance(SPPlatformControl *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  if ((param_1 == (SPPlatformControl *)0x0) ||
     (iVar1 = __dynamic_cast(param_1,&typeinfo,&SPPlatformControlImpl::typeinfo,0,param_1),
     iVar1 == 0)) {
    uVar3 = 0x47;
    pcVar2 = "[%s:%d] FATAL!! Input instance\'s type is incorrect!!\n";
  }
  else {
    mRefCount = mRefCount + -1;
    if (mInstance == param_1) {
      if (mRefCount < 1) {
        (**(code **)(*(int *)mInstance + 4))();
        mInstance = (SPPlatformControl *)0x0;
        mRefCount = 0;
        return;
      }
      return;
    }
    uVar3 = 0x4f;
    pcVar2 =
    "[%s:%d] FATAL!! SPPlatformControl is singleton! But input instance is different from that we kept!\n"
    ;
  }
  __android_log_print(6,"SPPlatformControl",pcVar2,"ReleaseInstance",uVar3);
  return;
}
