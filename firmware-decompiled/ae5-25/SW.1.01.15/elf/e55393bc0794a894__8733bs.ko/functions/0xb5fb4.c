// 功能：实现 rtw_halmac_set_rts_full_bw：设置、写入或发送数据；读写参数对象字段，使用常量 0xd3c、0x104、0x1b0，返回处理结果。
// 名称：rtw_halmac_set_rts_full_bw
// 地址：0xb5fb4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_set_rts_full_bw(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = param_2 == 1;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x1b0))
                    (*(int *)(param_1 + 0xd3c),0x71,local_9);
  return -(uint)(iVar1 != 0);
}
