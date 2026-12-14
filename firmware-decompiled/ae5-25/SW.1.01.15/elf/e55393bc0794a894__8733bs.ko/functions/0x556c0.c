// 功能：实现 rtw_adapter_get_oper_txpwr_max_mbm：查询、读取或获取所需数据；调用 rtw_get_center_ch、MRateToHwRate、memset、rtw_get_adapter_tx_rate_bmp、phy_get_txpwr_total_max_mbm，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_adapter_get_oper_txpwr_max_mbm
// 地址：0x556c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_adapter_get_oper_txpwr_max_mbm(int param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort local_52;
  uint local_50;
  uint local_4c;
  uint local_48 [9];

  if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    return 0xffffd8f0;
  }
  uVar2 = *(undefined1 *)(param_1 + 0x6c8);
  uVar3 = *(undefined1 *)(param_1 + 0x6c9);
  uVar4 = rtw_get_center_ch(uVar2,uVar3,*(undefined1 *)(param_1 + 0x6ca));
  uVar5 = MRateToHwRate(*(undefined1 *)(param_1 + 0xf1a));
  local_52 = 0;
  local_50 = 0;
  local_4c = 0;
  memset(local_48,0,0x20);
  rtw_get_adapter_tx_rate_bmp(param_1,&local_52,&local_50,local_48);
  uVar10 = (uint)local_52;
  uVar11 = local_4c | local_50;
  puVar8 = local_48;
  uVar6 = 0;
  uVar7 = 0;
  do {
    uVar9 = *puVar8;
    puVar1 = puVar8 + 1;
    puVar8 = puVar8 + 2;
    uVar6 = uVar9 | uVar6;
    uVar7 = uVar7 | *puVar1;
  } while (puVar8 != local_48 + 8);
  if (uVar5 < 0xc) {
    uVar10 = uVar10 | 1 << (uVar5 & 0xff) & 0xffffU;
  }
  else if ((uVar5 - 0xc & 0xff) < 0x20) {
    uVar11 = uVar11 | 1 << (uVar5 - 0xc & 0xff);
  }
  else if ((uVar5 - 0x2c & 0xff) < 0x28) {
    uVar6 = uVar6 | 1 << (uVar5 - 0x2c & 0xff);
    uVar7 = uVar7 | 1U >> (0x4c - uVar5 & 0xff) | 1 << (uVar5 - 0x4c & 0xff);
  }
  uVar4 = phy_get_txpwr_total_max_mbm(param_1,uVar3,uVar4,uVar2,uVar10,uVar11,uVar6,uVar7,0,param_2)
  ;
  return uVar4;
}
