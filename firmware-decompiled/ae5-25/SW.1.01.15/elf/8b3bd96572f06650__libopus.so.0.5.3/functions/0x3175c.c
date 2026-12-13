// 功能：功能未能确认；检查 *param_1 与掩码 3 按位与的结果是否为零。
// 名称：opus_packet_get_nb_frames
// 地址：0x3175c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint opus_packet_get_nb_frames(byte *param_1,int param_2)

{
  if (param_2 < 1) {
    return 0xffffffff;
  }
  if ((*param_1 & 3) == 0) {
    return 1;
  }
  if ((*param_1 & 3) != 3) {
    return 2;
  }
  if (param_2 == 1) {
    return 0xfffffffc;
  }
  return param_1[1] & 0x3f;
}
