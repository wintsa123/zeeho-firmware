// 功能：实现 _rtw_enqueue_network：设置、写入或发送数据；调用 rtw_list_insert_tail、__local_bh_enable_ip，根据条件分支处理。
// 名称：_rtw_enqueue_network
// 地址：0x26d8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
_rtw_enqueue_network(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  if (param_2 == 0) {
    return 1;
  }
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = param_4;
  rtw_list_insert_tail(param_2,param_1);
  __local_bh_enable_ip(0x26dac,0x200);
  return 1;
}
