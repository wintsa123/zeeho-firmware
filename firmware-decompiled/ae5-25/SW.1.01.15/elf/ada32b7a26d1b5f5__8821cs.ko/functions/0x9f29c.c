// 功能：实现 phy_store_target_tx_power：设置、写入或发送数据；调用 hal_is_band_support、rtw_regsty_get_target_tx_power、FUN_0009f1c4、printk，使用字符串 "%s%sRTW: %s invalid RateSection:%d in %sG, Rf…"，并访问全局量 LAB_0009f452，根据条件分支处理。
// 名称：phy_store_target_tx_power
// 地址：0x9f29c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_store_target_tx_power(int param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  iVar6 = *(int *)(param_1 + 0x4558);
  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  uVar11 = 0;
  while( true ) {
    uVar10 = uVar11 & 0xff;
    iVar4 = hal_is_band_support(param_1,uVar10);
    if (iVar4 != 0) break;
LAB_0009f452:
    uVar11 = uVar11 + 1;
    if (uVar11 == 2) {
      return;
    }
  }
  uVar12 = 0;
LAB_0009f42a:
  if (uVar10 == 0) {
    bVar1 = (int)(*(byte *)(iVar6 + 0x1040d) & 0xf) <= (int)uVar12;
  }
  else if (uVar10 == 1) {
    bVar1 = (int)(uint)(*(byte *)(iVar6 + 0x1040d) >> 4) <= (int)uVar12;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    uVar9 = 0;
    do {
      if ((uint)*(byte *)(*(int *)(param_1 + 0x4558) + 0x33d) <
          (byte)rates_by_sections[uVar9 * 8] + 1) goto LAB_0009f34c;
      if ((uVar9 & 0xff) != 0 || uVar10 != 1) {
        if (((uVar9 & 0xff) - 6 & 0xff) < 4) {
          cVar2 = *(char *)(*(int *)(param_1 + 0x14) + 1);
          uVar5 = (uint)(byte)(cVar2 - 6);
          if (uVar5 < 0x20) {
            if ((0xe003fe3fU >> uVar5 & 1) != 0) goto LAB_0009f38a;
          }
          else if ((byte)(cVar2 - 0x2aU) < 6) goto LAB_0009f38a;
        }
        else {
LAB_0009f38a:
          if (*(char *)(iVar7 + 0x2f44) == '\x01') {
            cVar2 = *(char *)(iVar6 + 0x10418);
            cVar3 = rtw_regsty_get_target_tx_power(param_1,uVar10,uVar12 & 0xff,uVar9);
            cVar3 = cVar3 * cVar2;
          }
          else {
            cVar3 = FUN_0009f1c4(param_1,uVar11,uVar12,(&DAT_00121154)[uVar9]);
          }
          if (uVar9 < 10) {
            if (uVar9 == 0 && uVar10 == 1) {
              if (rtw_drv_log_level == 0) goto LAB_0009f354;
              puVar8 = &_LC71;
LAB_0009f3ec:
              printk("%s%sRTW: %s invalid RateSection:%d in %sG, RfPath:%d\n",&_LC0,&_LC0,
                     "phy_set_target_txpwr",uVar9,puVar8,uVar12);
            }
            else if (uVar10 == 0) {
              *(char *)(*(int *)(param_1 + 0x4558) + uVar12 * 10 + uVar9 + 0x404d) = cVar3;
            }
            else {
              *(char *)(*(int *)(param_1 + 0x4558) + uVar12 * 9 + uVar9 + 0x4074) = cVar3;
            }
          }
          else if (rtw_drv_log_level != 0) {
            puVar8 = &_LC70;
            if (uVar10 != 0) {
              puVar8 = &_LC71;
            }
            goto LAB_0009f3ec;
          }
        }
LAB_0009f34c:
        if (9 < (uVar9 + 1 & 0xff)) goto LAB_0009f420;
      }
LAB_0009f354:
      uVar9 = uVar9 + 1;
    } while( true );
  }
  goto LAB_0009f452;
LAB_0009f420:
  uVar12 = uVar12 + 1;
  if (uVar12 == 4) goto LAB_0009f452;
  goto LAB_0009f42a;
}
