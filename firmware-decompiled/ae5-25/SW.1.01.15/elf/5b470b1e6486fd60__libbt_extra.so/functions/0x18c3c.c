// 功能：功能未能确认；可见对 abort 的调用。
// 名称：read
// 地址：0x18c3c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::read(unsigned char*, int, bool) */

void ImplAudioRecorderAdapter::read(uchar *param_1,int param_2,bool param_3)

{
  if (param_1[4] == '\0') {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/record/ImplAudioRecorderAdapter.cpp","read",0x5e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* WARNING: Could not recover jumptable at 0x00018c4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,param_2,param_3);
  return;
}
