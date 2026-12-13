// 功能：功能未能确认；可见对 __memzero、hal_i2cm_reset 的调用。
// 名称：sp_i2cm_dma_read
// 地址：0xc05ee7a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char sp_i2cm_dma_read(int *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_4c [20];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  bVar2 = DAT_c084ab7c;
  cVar5 = '\x02';
  uStack_30 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (*param_1 == 0) {
    uVar6 = (uint)DAT_c084ab7c;
    if (uVar6 == 0) {
      __memzero(&DAT_c084ab50,0x34);
      DAT_c084ab7c = 1;
      _DAT_c084ab64 = uVar6;
      if ((param_1[3] == 0) || (param_1[4] - 1U < 0x20)) {
        if (param_1[5] - 1U < 0x1000) {
          _DAT_c084ab50 = 3;
          hal_i2cm_reset(*param_1);
          hal_i2cm_dma_mode_enable(*param_1);
          hal_i2cm_clock_freq_set(*param_1,param_1[1]);
          hal_i2cm_slave_addr_set(*param_1,param_1[2]);
          hal_i2cm_scl_delay_set(*param_1,0);
          if (param_1[3] == 0) {
            hal_i2cm_active_mode_set(*param_1,1);
            hal_i2cm_rw_mode_set(*param_1,1);
          }
          else {
            hal_i2cm_active_mode_set(*param_1,0);
            hal_i2cm_rw_mode_set(*param_1,2);
            hal_i2cm_trans_cnt_set(*param_1,param_1[4],0);
            iVar8 = param_1[4];
            if (iVar8 != 0) {
              iVar7 = param_1[6];
              puVar4 = (undefined1 *)(iVar7 + -1);
              puVar3 = &uStack_38;
              do {
                puVar4 = puVar4 + 1;
                *(undefined1 *)puVar3 = *puVar4;
                puVar3 = (undefined4 *)((int)puVar3 + 1);
              } while (puVar4 != (undefined1 *)(iVar8 + -1 + iVar7));
            }
            hal_i2cm_data_set(*param_1,&uStack_38);
          }
          hal_i2cm_int_en0_set(*param_1,0x2130);
          iVar7 = *param_1;
          iVar8 = iVar7 * 0x208;
          __memzero(*(undefined4 *)(&DAT_c084ad88 + iVar8),0x1000);
          hal_i2cm_dma_addr_set(*param_1,*(undefined4 *)(&DAT_c084ad84 + iVar8));
          hal_i2cm_dma_length_set(*param_1,param_1[5]);
          hal_i2cm_dma_rw_mode_set(*param_1,0);
          hal_i2cm_dma_int_en_set(*param_1,1);
          hal_i2cm_dma_go_set(*param_1);
          if (param_1[3] != 0) {
            hal_i2cm_manual_trigger(*param_1);
          }
          if (DAT_c084ab54 == '\0') {
            init_wait_entry(auStack_4c,0);
            iVar8 = 0x14;
            prepare_to_wait_event(*param_1 * 8 + -0x3f7b54b8,auStack_4c,2);
            bVar1 = false;
            bVar9 = false;
            if (DAT_c084ab54 != '\0') {
              bVar9 = true;
            }
            do {
              if (bVar9 || bVar1) {
                finish_wait(*param_1 * 8 + -0x3f7b54b8,auStack_4c);
                if (iVar8 != 0) goto LAB_c05ee88e;
                printk(&DAT_c077c030);
                cVar5 = '\x04';
                goto LAB_c05ee896;
              }
              iVar8 = schedule_timeout(iVar8);
              prepare_to_wait_event(*param_1 * 8 + -0x3f7b54b8,auStack_4c,2);
              bVar9 = DAT_c084ab54 != '\0';
              bVar1 = iVar8 == 0;
            } while (!bVar1 || !bVar9);
            finish_wait(*param_1 * 8 + -0x3f7b54b8,auStack_4c);
          }
LAB_c05ee88e:
          cVar5 = DAT_c084ab7d;
          if (DAT_c084ab7d == '\0') {
            mmiocpy((void *)param_1[7],*(void **)(&DAT_c084ad88 + iVar7 * 0x208),param_1[5]);
          }
LAB_c05ee896:
          _DAT_c084ab50 = 4;
          DAT_c084ab7c = 0;
        }
        else {
          DAT_c084ab7c = 0;
          cVar5 = '\x03';
          printk(&DAT_c077bff4,param_1[5]);
        }
      }
      else {
        DAT_c084ab7c = bVar2;
        printk(&DAT_c077bfb4,param_1[4]);
        cVar5 = '\x03';
      }
    }
    else {
      printk(&DAT_c077bf94);
      cVar5 = '\x01';
    }
  }
  return cVar5;
}
