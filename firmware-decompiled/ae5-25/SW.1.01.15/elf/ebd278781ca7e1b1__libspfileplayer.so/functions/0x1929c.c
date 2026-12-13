// 功能：功能未能确认；可见对 __dynamic_cast、__android_log_print 的调用。
// 名称：ReleaseInstance
// 地址：0x1929c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayer::ReleaseInstance(spfileplayer::SPFilePlayer**) */

void spfileplayer::SPFilePlayer::ReleaseInstance(SPFilePlayer **param_1)

{
  int iVar1;
  SPFilePlayer *pSVar2;

  pSVar2 = *param_1;
  if ((pSVar2 == (SPFilePlayer *)0x0) ||
     (iVar1 = __dynamic_cast(pSVar2,&typeinfo,&SPFilePlayerImpl::typeinfo,0), iVar1 == 0)) {
    __android_log_print(6,"FilePlayerClient",
                        "[%s:%d] FATAL!! Input instance\'s type is incorrect!!\n","ReleaseInstance",
                        0x69);
    return;
  }
  (**(code **)(*(int *)pSVar2 + 4))(pSVar2);
  *param_1 = (SPFilePlayer *)0x0;
  return;
}
