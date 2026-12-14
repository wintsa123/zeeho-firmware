// 功能：实现 opus_packet_get_nb_channels：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：opus_packet_get_nb_channels
// 地址：0x314e4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 opus_packet_get_nb_channels(byte *param_1)

{
  undefined4 uVar1;

  if ((*param_1 & 4) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
