// 功能：实现 hal_mpt_query_phytxok：查询、读取或获取所需数据；调用 rtw_hal_read_bbreg、rtw_reset_phy_trx_ok_counters，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：hal_mpt_query_phytxok
// 地址：0xae92c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int hal_mpt_query_phytxok(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;

  bVar3 = *(char *)(param_1 + 0x3799) - 1;
  if (bVar3 < 4) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = 0xffff0000;
  }
  uVar1 = rtw_hal_read_bbreg(param_1,0xf50,uVar2,bVar3,param_4);
  uVar4 = (uint)uVar1;
  if (50000 < uVar4) {
    rtw_reset_phy_trx_ok_counters(param_1);
    *(uint *)(param_1 + 0x3090) = *(int *)(param_1 + 0x3090) + uVar4;
    uVar4 = 0;
  }
  return *(int *)(param_1 + 0x3090) + uVar4;
}
