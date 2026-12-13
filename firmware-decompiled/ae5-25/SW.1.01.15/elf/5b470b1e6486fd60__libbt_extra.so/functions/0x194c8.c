// 功能：功能未能确认；可见对 impl_createSource、abort 的调用。
// 名称：impl_configurePcmHwInterface
// 地址：0x194c8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptee::impl_configurePcmHwInterface(void*) */

undefined4 __thiscall
ISettingSourceAdaptee::impl_configurePcmHwInterface(ISettingSourceAdaptee *this,void *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)impl_createSource();
  if (piVar1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingSourceAdapter.cpp",
           "impl_configurePcmHwInterface",0x18);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1);
  impl_destroy(this,piVar1);
  return uVar2;
}
