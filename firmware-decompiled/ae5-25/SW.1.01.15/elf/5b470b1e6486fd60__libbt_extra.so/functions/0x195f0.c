// 功能：功能未能确认；可见对 impl_createSource、abort 的调用。
// 名称：impl_getInputDestination
// 地址：0x195f0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptee::impl_getInputDestination(char const*) */

undefined4 __thiscall
ISettingSourceAdaptee::impl_getInputDestination(ISettingSourceAdaptee *this,char *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)impl_createSource();
  if (piVar1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingSourceAdapter.cpp",
           "impl_getInputDestination",0x47);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  impl_destroy(this,piVar1);
  return uVar2;
}
