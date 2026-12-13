// 功能：通过过程链接表转发对 ClientRecordRt::ClientRecordRt 的调用。
// 名称：ClientRecordRt
// 地址：0x10ca4
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall
ClientRecordRt::ClientRecordRt
          (ClientRecordRt *this,char *param_1,int param_2,audio_uplink_parameter_t *param_3,
          int param_4)

{
  ClientRecordRt(this,param_1,param_2,param_3,param_4);
  return;
}
