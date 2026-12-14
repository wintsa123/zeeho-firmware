// 功能：实现 _rtw_pktfile_read：查询、读取或获取所需数据；调用 rtw_remainder_len、skb_copy_bits，根据条件分支处理，返回处理结果。
// 名称：_rtw_pktfile_read
// 地址：0x782d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint _rtw_pktfile_read(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = rtw_remainder_len();
  if (uVar1 <= param_3) {
    param_3 = uVar1;
  }
  if (param_2 != 0) {
    skb_copy_bits(*param_1,param_1[5] - param_1[1],param_2,param_3);
  }
  param_1[4] = param_1[4] + param_3;
  param_1[1] = param_1[1] - param_3;
  return param_3;
}
