// 功能：功能未能确认；检查条件 param_1 == 0。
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
