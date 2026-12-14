// 功能：实现 bt_audio_record_destory：中止执行流程或报告断言失败；调用 printf、abort、audio_recorder_impl_destory，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，根据条件分支处理，返回处理结果。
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
