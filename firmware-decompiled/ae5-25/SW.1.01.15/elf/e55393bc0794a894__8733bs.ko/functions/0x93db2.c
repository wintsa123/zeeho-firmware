// 功能：实现 rtw_hal_update_sta_rate_mask：设置、写入或发送数据；调用 rtw_get_bit_value_from_ieee_value、rtw_ht_mcs_set_to_bitmap、get_highest_rate_idx，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_hal_update_sta_rate_mask
// 地址：0x93db2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_sta_rate_mask(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  undefined4 extraout_r2;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;

  if (param_2 == 0) {
    return;
  }
  pbVar4 = (byte *)(param_2 + 0x2cb);
  uVar5 = 0;
  uVar6 = 0;
  do {
    pbVar4 = pbVar4 + 1;
    if (*pbVar4 != 0) {
      uVar2 = rtw_get_bit_value_from_ieee_value(*pbVar4 & 0x7f);
      uVar5 = uVar5 | uVar2;
      uVar6 = uVar6 | (int)uVar2 >> 0x1f;
      param_3 = extraout_r2;
    }
  } while (pbVar4 != (byte *)(param_2 + 0x2db));
  if (((*(char *)(param_1 + 0x2e64) != '\0') && ((*(byte *)(param_1 + 0x2a82) & 0x18) != 0)) &&
     (*(char *)(param_2 + 0xb60) != '\0')) {
    cVar3 = *(char *)(*(int *)(param_1 + 0x44f0) + 99);
    uVar2 = *(uint *)(param_1 + 0x18);
    if ((((uVar2 & 0x10) != 0) && (uVar2 = (uint)*(byte *)(param_2 + 0xb75), uVar2 < 2)) &&
       (cVar3 != '\0')) {
      cVar3 = '\x01';
    }
    uVar2 = rtw_ht_mcs_set_to_bitmap(param_2 + 0xb7a,cVar3,param_3,uVar2,param_4);
    uVar5 = uVar5 | uVar2 << 0xc;
    uVar6 = uVar6 | uVar2 >> 0x14;
  }
  *(uint *)(param_2 + 0x58) = uVar5;
  *(uint *)(param_2 + 0x5c) = uVar6;
  bVar1 = get_highest_rate_idx(uVar5,uVar6);
  *(byte *)(param_2 + 0x2e2) = bVar1 & 0x3f;
  return;
}
