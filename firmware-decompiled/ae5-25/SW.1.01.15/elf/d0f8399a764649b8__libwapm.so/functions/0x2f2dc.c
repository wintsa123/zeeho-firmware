// 功能：实现 WebRtcAecm_get_error_code：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x178，返回处理结果。
// 名称：WebRtcAecm_get_error_code
// 地址：0x2f2dc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_get_error_code(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x178);
}
