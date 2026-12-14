// 功能：实现 create：中止执行流程或报告断言失败；调用 ImplAudioRecorderAdapter::create、operator_new、ISettingSourceAdaptee::impl_getInputDestination、printf、strcmp，使用字符串 "uplink"，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x18a50
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::create(char const*, AudioRecorderResourceType, void*) */

int __thiscall
ImplAudioRecorderAdapter::create
          (ImplAudioRecorderAdapter *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  ISettingSourceAdaptee *this_00;
  char *__s1;
  int iVar1;
  int iVar2;

  this_00 = operator_new(1);
  __s1 = (char *)ISettingSourceAdaptee::impl_getInputDestination(this_00,"uplink");
  if (__s1 == (char *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/record/ImplAudioRecorderAdapter.cpp","create",0x24);
  }
  else {
    iVar1 = strcmp(__s1,"S+none");
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)this + 8))(*(int **)this,param_1,param_3,param_4);
      if ((iVar1 == 0) ||
         (iVar2 = ISettingSourceAdaptee::impl_setInputDestination((char *)this_00,"uplink"),
         iVar2 == 0)) {
        operator_delete(this_00,1);
        return iVar1;
      }
      printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
             "bt_audio_mw_adapter_audioservice/record/ImplAudioRecorderAdapter.cpp","create",0x2e);
    }
    else {
      printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
             "bt_audio_mw_adapter_audioservice/record/ImplAudioRecorderAdapter.cpp","create",0x26);
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
