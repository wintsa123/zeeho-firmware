// 功能：功能未能确认；可见对 abort、audio_recorder_impl_destory 的调用。
// 名称：bt_audio_record_destory
// 地址：0x14f78
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

undefined4 bt_audio_record_destory(int param_1)

{
  if (param_1 == 0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_simple/bt_audio_record.c","bt_audio_record_destory",0x57);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  audio_recorder_impl_destory();
  return 0;
}
