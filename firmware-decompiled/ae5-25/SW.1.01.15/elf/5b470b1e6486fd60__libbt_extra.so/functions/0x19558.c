// 功能：实现 impl_setOutPutSource：中止执行流程或报告断言失败；调用 ISettingSourceAdaptee::impl_setOutPutSource、impl_createSource、printf、abort、impl_destroy，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，根据条件分支处理，返回处理结果。
// 名称：impl_setOutPutSource
// 地址：0x19558
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptee::impl_setOutPutSource(char const*, char const*) */

undefined4 ISettingSourceAdaptee::impl_setOutPutSource(char *param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)impl_createSource();
  if (puVar1 == (undefined4 *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingSourceAdapter.cpp",
           "impl_setOutPutSource",0x31);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)*puVar1)(puVar1,param_2);
  impl_destroy((ISettingSourceAdaptee *)param_1,puVar1);
  return uVar2;
}
