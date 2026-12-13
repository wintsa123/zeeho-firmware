// 功能：功能未能确认；可见对 audio::SPAudioSetting::createVolume、audio::SPAudioSetting::destroy 的调用。
// 名称：FUN_00011610
// 地址：0x11610
// 组件：audioplayer
// 反编译器：Ghidra 12.2

void FUN_00011610(void)

{
  Volume *pVVar1;
  int iVar2;

  pVVar1 = (Volume *)audio::SPAudioSetting::createVolume();
  iVar2 = (**(code **)(*(int *)pVVar1 + 0x98))(pVVar1,"media",&DAT_000230f1);
  if (iVar2 != 0) {
    printf("get %s volume failed,ret:%d\n","media",iVar2);
  }
  printf("get %s volume:%d\n","media",(uint)DAT_000230f1);
  iVar2 = (**(code **)(*(int *)pVVar1 + 0x94))(pVVar1,"media",100);
  if (iVar2 != 0) {
    printf("set %s volume failed,ret:%d\n","media",iVar2);
  }
  audio::SPAudioSetting::destroy(pVVar1);
  return;
}
