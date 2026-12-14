// 功能：实现 write：设置、写入或发送数据；调用 AudioTrack::write，读写参数对象字段，返回处理结果。
// 名称：write
// 地址：0x28ec4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioTrack::write(unsigned char*, int, bool) */

void AudioTrack::write(uchar *param_1,int param_2,bool param_3)

{
  uint local_14 [2];

  local_14[0] = (uint)param_3;
  (**(code **)(*(int *)param_1 + 0x60))(param_1,param_2,local_14);
  return;
}
