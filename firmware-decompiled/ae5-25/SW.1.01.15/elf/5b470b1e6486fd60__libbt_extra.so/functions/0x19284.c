// 功能：实现 impl_setUpLinkGain：中止执行流程或报告断言失败；调用 ISettingVolumeAdaptee::impl_setUpLinkGain、impl_createVolume、printf、abort、impl_destroy，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，根据条件分支处理，返回处理结果。
// 名称：impl_setUpLinkGain
// 地址：0x19284
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptee::impl_setUpLinkGain(float) */

undefined4 __thiscall
ISettingVolumeAdaptee::impl_setUpLinkGain(ISettingVolumeAdaptee *this,float param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)impl_createVolume();
  if (piVar1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingVolumeAdapter.cpp",
           "impl_setUpLinkGain",0x26);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x50))(param_1);
  impl_destroy(this,piVar1);
  return uVar2;
}
