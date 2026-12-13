// 功能：功能未能确认；可见函数指针操作。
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
