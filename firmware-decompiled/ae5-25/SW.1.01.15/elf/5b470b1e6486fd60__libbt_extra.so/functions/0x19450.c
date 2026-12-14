// 功能：实现 impl_setQualityOfAEC：中止执行流程或报告断言失败；调用 ISettingAppAdaptee::impl_setQualityOfAEC、impl_createApp、printf、abort、impl_destroy，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，根据条件分支处理，返回处理结果。
// 名称：impl_setQualityOfAEC
// 地址：0x19450
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingAppAdaptee::impl_setQualityOfAEC(void*) */

undefined4 __thiscall
ISettingAppAdaptee::impl_setQualityOfAEC(ISettingAppAdaptee *this,void *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)impl_createApp();
  if (piVar1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingAppAdapter.cpp","impl_setQualityOfAEC"
           ,0x44);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_1 == (void *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingAppAdapter.cpp","impl_setQualityOfAEC"
           ,0x45);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 100))(piVar1,*(undefined4 *)param_1);
  impl_destroy(this,piVar1);
  return uVar2;
}
