// 功能：实现 _rtw_phydm_acs_select_best_chan：查询、读取或获取所需数据；调用 rtw_get_ch_num_by_idx，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_rtw_phydm_acs_select_best_chan
// 地址：0xa85f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_phydm_acs_select_best_chan(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;

  iVar7 = *(int *)(param_1 + 0x4558);
  bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + 0x689);
  if (bVar1 != 0) {
    pbVar8 = (byte *)(iVar7 + 0x66);
    bVar9 = 0;
    bVar10 = 0xff;
    bVar11 = 0xff;
    bVar5 = 0xff;
    bVar6 = 0xff;
    do {
      if (pbVar8[0x276] == 0) {
        pbVar8[0x2a0] =
             (char)((ulonglong)((longlong)(int)((uint)pbVar8[0x2a] << 1) * 0x55555556) >> 0x20) +
             *pbVar8 / 3;
      }
      else {
        pbVar8[0x2a0] = (pbVar8[0x2a] >> 1) + (*pbVar8 >> 1);
      }
      uVar4 = rtw_get_ch_num_by_idx(param_1,bVar9);
      if (uVar4 < 0xe) {
        bVar2 = pbVar8[0x2a0];
        if (bVar2 < bVar11) {
          bVar6 = bVar9;
        }
        if (bVar2 <= bVar11) {
          bVar11 = bVar2;
        }
      }
      else {
        bVar2 = pbVar8[0x2a0];
        if (bVar2 < bVar10) {
          bVar5 = bVar9;
        }
        if (bVar2 <= bVar10) {
          bVar10 = bVar2;
        }
      }
      bVar9 = bVar9 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar9 < bVar1);
    if (bVar6 != 0xff) {
      uVar3 = rtw_get_ch_num_by_idx(param_1,bVar6);
      *(undefined1 *)(iVar7 + 0x333) = uVar3;
    }
    if (bVar5 != 0xff) {
      uVar3 = rtw_get_ch_num_by_idx(param_1,bVar5);
      *(undefined1 *)(iVar7 + 0x332) = uVar3;
    }
  }
  *(undefined1 *)(iVar7 + 100) = 0;
  return;
}
