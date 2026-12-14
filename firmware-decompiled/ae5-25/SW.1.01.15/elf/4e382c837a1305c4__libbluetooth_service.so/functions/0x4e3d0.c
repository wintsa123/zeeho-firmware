// 功能：实现 getDataReceiver：查询、读取或获取所需数据；调用 spbt::ChannelUnit::getDataReceiver、sp，返回处理结果。
// 名称：getDataReceiver
// 地址：0x4e3d0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ChannelUnit::getDataReceiver() */

void spbt::ChannelUnit::getDataReceiver(void)

{
  sp<spbt::IBlueToothDataReceiver> *in_r0;
  int in_r1;

  android::sp<spbt::IBlueToothDataReceiver>::sp(in_r0,(sp *)(in_r1 + 0x10));
  return;
}
