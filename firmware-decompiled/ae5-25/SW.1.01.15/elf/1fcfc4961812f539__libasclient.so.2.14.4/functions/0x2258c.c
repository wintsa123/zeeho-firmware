// 功能：实现 read：查询、读取或获取所需数据；调用 AudioRecord::read，读写参数对象字段，返回处理结果。
// 名称：read
// 地址：0x2258c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRecord::read(unsigned char*, int, bool) */

void AudioRecord::read(uchar *param_1,int param_2,bool param_3)

{
  uint local_14 [2];

  local_14[0] = (uint)param_3;
  (**(code **)(*(int *)param_1 + 0x30))(param_1,param_2,local_14);
  return;
}
