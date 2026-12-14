// 功能：实现 rtw_get_adapter_tx_rate_bmp：查询、读取或获取所需数据；调用 hal_is_bw_support、rtw_get_adapter_tx_rate_bmp_by_bw、rtw_get_shared_macid_tx_rate_bmp_by_bw，操作全局量 LAB_000556e8，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_adapter_tx_rate_bmp
// 地址：0x5567c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_get_adapter_tx_rate_bmp(int param_1,undefined2 *param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_4c;
  uint local_38;
  uint local_34;
  uint local_30;
  ushort local_2a [3];

  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = 0;
  local_4c = 0;
  do {
    uVar7 = uVar8 & 0xff;
    iVar2 = hal_is_bw_support(param_1,uVar7);
    if (iVar2 == 0) {
      uVar5 = 0;
      uVar3 = local_4c;
      uVar6 = local_4c;
      uVar9 = local_4c;
    }
    else {
      rtw_get_adapter_tx_rate_bmp_by_bw(param_1,uVar7,local_2a,&local_30,&local_38);
      uVar1 = local_2a[0];
      uVar3 = local_30;
      uVar6 = local_34;
      uVar5 = local_38;
      rtw_get_shared_macid_tx_rate_bmp_by_bw(uVar4,uVar7,local_2a,&local_30,&local_38);
      uVar9 = (uint)(uVar1 | local_2a[0]);
      uVar3 = uVar3 | local_30;
      uVar5 = uVar5 | local_38;
      uVar6 = local_34 | uVar6;
    }
    if (uVar7 == 0) {
      *param_2 = (short)uVar9;
LAB_000556e8:
      *(uint *)(param_3 + uVar8 * 4) = uVar3;
      *param_4 = uVar5;
      param_4[1] = uVar6;
    }
    else {
      if (uVar7 < 2) goto LAB_000556e8;
      *param_4 = uVar5;
      param_4[1] = uVar6;
      if (3 < (uVar7 + 1 & 0xff)) {
        return;
      }
    }
    uVar8 = uVar8 + 1;
    param_4 = param_4 + 2;
  } while( true );
}
