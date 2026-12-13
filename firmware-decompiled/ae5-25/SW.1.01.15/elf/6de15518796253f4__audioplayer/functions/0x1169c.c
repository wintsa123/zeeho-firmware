// 功能：功能未能确认；可见对 audio::SPAudioSetting::createVolume、audio::SPAudioSetting::destroy 的调用。
// 名称：FUN_0001169c
// 地址：0x1169c
// 组件：audioplayer
// 反编译器：Ghidra 12.2

void FUN_0001169c(int param_1)

{
  Volume *pVVar1;
  int param2;

  pVVar1 = (Volume *)audio::SPAudioSetting::createVolume();
  if (pVVar1 == (Volume *)0x0) {
    printf("create volume setting failed");
  }
  else {
    param2 = (**(code **)(*(int *)pVVar1 + 0x94))(pVVar1,"media",param_1);
    if (param2 != 0) {
      printf("set %s volume failed,ret:%d\n","media",param2);
    }
    audio::SPAudioSetting::destroy(pVVar1);
  }
  printf("set %s volume:%d\n","media",param_1);
  return;
}
