// 功能：功能未能确认；可见对 ISettingSourceAdaptee::impl_getInputDestination、strcmp 的调用。
// 名称：destroy
// 地址：0x18b2c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::destroy() */

void __thiscall ImplAudioRecorderAdapter::destroy(ImplAudioRecorderAdapter *this)

{
  ISettingSourceAdaptee *this_00;
  char *pcVar1;
  int iVar2;

  this_00 = operator_new(1);
  pcVar1 = (char *)ISettingSourceAdaptee::impl_getInputDestination(this_00,"uplink");
  if (pcVar1 == (char *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/record/ImplAudioRecorderAdapter.cpp","destroy",0x3b);
  }
  else {
    iVar2 = strcmp(pcVar1,"BT_MIC_Record");
    if (iVar2 == 0) {
      (**(code **)(**(int **)this + 0xc))();
      pcVar1 = (char *)ISettingSourceAdaptee::impl_getInputDestination(this_00,"uplink");
      if (pcVar1 == (char *)0x0) {
        printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
               "bt_audio_mw_adapter_audioservice/record/ImplAudioRecorderAdapter.cpp","destroy",0x47
              );
      }
      else {
        iVar2 = strcmp(pcVar1,"BT_MIC_Record");
        if (iVar2 != 0) {
          operator_delete(this_00,1);
          return;
        }
        printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
               "bt_audio_mw_adapter_audioservice/record/ImplAudioRecorderAdapter.cpp","destroy",0x48
              );
      }
    }
    else {
      printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
             "bt_audio_mw_adapter_audioservice/record/ImplAudioRecorderAdapter.cpp","destroy",0x3d);
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
