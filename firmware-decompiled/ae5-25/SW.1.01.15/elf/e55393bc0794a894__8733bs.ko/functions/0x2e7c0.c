// 功能：实现 rx_ampdu_size_sta_limit：检查条件或比较数据并返回判断结果；调用 rtw_ht_mcsset_to_nss，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rx_ampdu_size_sta_limit
// 地址：0x2e7c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rx_ampdu_size_sta_limit(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  if ((*(byte *)(param_2 + 0x2e3) & 0x18) == 0) {
    uVar1 = 0xff;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
    uVar6 = *(uint *)(param_2 + 0x1c);
    uVar7 = (uint)*(byte *)(param_1 + 0x6c9);
    param_1 = param_1 + 0xb0b;
    uVar3 = rtw_ht_mcsset_to_nss(param_1);
    uVar4 = rtw_ht_mcsset_to_nss(param_2 + 0xb7a);
    if (uVar4 < uVar3) {
      param_1 = param_2 + 0xb7a;
    }
    cVar2 = rtw_ht_mcsset_to_nss(param_1);
    if (cVar2 < 1) {
      uVar1 = 0xff;
    }
    else {
      if (uVar6 < uVar7) {
        uVar7 = uVar6;
      }
      uVar1 = *(undefined1 *)(iVar5 + cVar2 * 4 + uVar7 + 0x2e67);
    }
  }
  return uVar1;
}
