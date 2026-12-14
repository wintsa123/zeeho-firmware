// 功能：实现 rtw_android_get_p2p_dev_addr：查询、读取或获取所需数据；调用 _rtw_memcpy，读写参数对象字段。
// 名称：rtw_android_get_p2p_dev_addr
// 地址：0x83612
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_android_get_p2p_dev_addr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_2,*(undefined4 *)(param_1 + 0x1d8),6,param_2,param_4);
  return 6;
}
