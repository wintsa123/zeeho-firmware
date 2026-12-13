// 功能：功能未能确认。
// 名称：WebRtcVad_Assign
// 地址：0x2a38a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_Assign(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  *param_1 = param_2;
  return 0;
}
