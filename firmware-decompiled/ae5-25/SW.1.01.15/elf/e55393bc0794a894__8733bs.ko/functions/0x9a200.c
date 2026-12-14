// 功能：实现 hal_load_txpwr_info：查询、读取或获取所需数据；调用 hal_chk_band_cap、_rtw_vmalloc、hal_load_pg_txpwr_info、rtw_get_ch_group、_rtw_vmfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hal_load_txpwr_info
// 地址：0x9a200
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_load_txpwr_info(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *local_48;
  char *local_44;
  int local_40;
  int local_3c;
  byte local_2a;
  byte local_29 [5];

  iVar7 = *(int *)(param_1 + 0x44f0);
  uVar5 = (uint)*(byte *)(iVar7 + 0x62);
  iVar2 = hal_chk_band_cap(param_1,1);
  if (iVar2 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = _rtw_vmalloc(0x70);
  }
  iVar2 = hal_chk_band_cap(param_1,2);
  if (iVar2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = _rtw_vmalloc(0x88);
  }
  hal_load_pg_txpwr_info(param_1,local_3c,local_40,iVar7 + 0x98,0);
  local_48 = (char *)(local_40 + 0x39);
  local_44 = (char *)(local_3c + 0x31);
  pcVar12 = (char *)(iVar7 + 0x396a);
  iVar2 = 0;
  do {
    if ((local_3c != 0) && (iVar2 < (int)(*(byte *)(iVar7 + 0x123e5) & 0xf))) {
      puVar10 = (undefined1 *)(iVar2 * 0xe + iVar7 + 0x38f9);
      uVar9 = 1;
      iVar4 = iVar2 * 6 + local_3c;
      do {
        iVar3 = rtw_get_ch_group(uVar9 & 0xff,local_29,&local_2a);
        if (iVar3 == 0) {
          *puVar10 = *(undefined1 *)(iVar4 + (uint)local_2a);
          puVar10[0x38] = *(undefined1 *)((uint)local_29[0] + iVar4 + 0x18);
        }
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar9 != 0xf);
      if (uVar5 != 0) {
        cVar1 = *(char *)(iVar7 + 0x123f5);
        pcVar12[-1] = local_44[-1] * cVar1;
        pcVar12[0xf] = local_44[0xf] * cVar1;
        pcVar12[0x1f] = local_44[0x1f] * cVar1;
        pcVar12[0x2f] = local_44[0x2f] * cVar1;
        iVar4 = 2;
        pcVar6 = pcVar12;
        pcVar8 = local_44;
        do {
          if ((int)uVar5 < iVar4) break;
          cVar1 = *(char *)(iVar7 + 0x123f5);
          *pcVar6 = *pcVar8 * cVar1;
          pcVar6[0x10] = pcVar8[0x10] * cVar1;
          pcVar6[0x20] = pcVar8[0x20] * cVar1;
          pcVar6[0x30] = pcVar8[0x30] * cVar1;
          iVar4 = iVar4 + 1;
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
        } while (iVar4 != 5);
      }
    }
    if ((local_40 != 0) && (iVar2 < (int)(uint)(*(byte *)(iVar7 + 0x123e5) >> 4))) {
      puVar10 = op_chs_of_cch_5g_by_bw + 0x1f;
      puVar11 = (undefined1 *)(iVar2 * 0x31 + iVar7 + 0x39a9);
      do {
        puVar10 = puVar10 + 1;
        iVar4 = rtw_get_ch_group(*puVar10,local_29,0);
        if (iVar4 == 1) {
          *puVar11 = *(undefined1 *)(iVar2 * 0xe + local_40 + (uint)local_29[0]);
        }
        puVar11 = puVar11 + 1;
      } while (puVar10 != center_ch_5g_all + 0x30);
      puVar10 = op_chs_of_cch_5g_80m + 0x1b;
      puVar11 = (undefined1 *)(iVar7 + 0x3a6d + iVar2 * 7);
      iVar4 = iVar2 * 0xe + local_40;
      do {
        puVar10 = puVar10 + 1;
        iVar3 = rtw_get_ch_group(*puVar10,local_29,0);
        if (iVar3 == 1) {
          *puVar11 = (char)((int)((uint)*(byte *)(iVar4 + (uint)local_29[0] + 1) +
                                 (uint)*(byte *)(iVar4 + (uint)local_29[0])) >> 1);
        }
        puVar11 = puVar11 + 1;
      } while (puVar10 != (undefined1 *)((int)&center_ch_5g_80m + 6));
      if (uVar5 != 0) {
        cVar1 = *(char *)(iVar7 + 0x123f5);
        pcVar12[0x11f] = local_48[-1] * cVar1;
        pcVar12[0x12f] = local_48[0xf] * cVar1;
        pcVar12[0x13f] = local_48[0x1f] * cVar1;
        pcVar12[0x14f] = local_48[0x2f] * cVar1;
        iVar4 = 2;
        pcVar6 = pcVar12 + 0x120;
        pcVar8 = local_48;
        do {
          if ((int)uVar5 < iVar4) break;
          cVar1 = *(char *)(iVar7 + 0x123f5);
          *pcVar6 = *pcVar8 * cVar1;
          pcVar6[0x10] = pcVar8[0x10] * cVar1;
          pcVar6[0x20] = pcVar8[0x20] * cVar1;
          pcVar6[0x30] = pcVar8[0x30] * cVar1;
          iVar4 = iVar4 + 1;
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
        } while (iVar4 != 5);
      }
    }
    iVar2 = iVar2 + 1;
    local_48 = local_48 + 4;
    local_44 = local_44 + 4;
    pcVar12 = pcVar12 + 4;
    if (iVar2 == 4) {
      if (local_3c != 0) {
        _rtw_vmfree(local_3c,0x70);
      }
      if (local_40 != 0) {
        _rtw_vmfree(local_40,0x88);
      }
      return;
    }
  } while( true );
}
