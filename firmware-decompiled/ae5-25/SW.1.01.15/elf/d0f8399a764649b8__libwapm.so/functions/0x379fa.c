// 功能：实现 WebRtc_last_delay：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "handle != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：WebRtc_last_delay
// 地址：0x379fa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_last_delay(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/utility/delay_estimator.c",0x12a,
                  "WebRtc_binary_last_delay");
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c);
}
