// 功能：实现 dump_hal_spec：输出日志或调试信息；调用 printk、seq_printf、u，使用字符串 "%s%sRTW: macid_num:%u "，并访问全局量 DAT_00120df4，根据条件分支处理。
// 名称：dump_hal_spec
// 地址：0x998b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_hal_spec(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x4558);
  if (param_1 == 0) {
    if ((((((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: macid_num:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x10404)),
           rtw_drv_log_level != 0)) &&
          (printk("%s%sRTW: macid_cap:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x10408)),
          rtw_drv_log_level != 0)) &&
         ((printk("%s%sRTW: sec_cap:0x%02x\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x10406)),
          rtw_drv_log_level != 0 &&
          (printk("%s%sRTW: sec_cam_ent_num:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x10405)),
          rtw_drv_log_level != 0)))) &&
        (printk("%s%sRTW: rfpath_num_2g:%u\n",&_LC2,&_LC2,*(byte *)(iVar3 + 0x1040d) & 0xf),
        rtw_drv_log_level != 0)) &&
       (((printk("%s%sRTW: rfpath_num_5g:%u\n",&_LC2,&_LC2,*(byte *)(iVar3 + 0x1040d) >> 4),
         rtw_drv_log_level != 0 &&
         (printk("%s%sRTW: rf_reg_path_num:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x1040e)),
         rtw_drv_log_level != 0)) &&
        ((printk("%s%sRTW: rf_reg_path_avail_num:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x1040f))
         , rtw_drv_log_level != 0 &&
         (((printk("%s%sRTW: rf_reg_trx_path_bmp:0x%02x\n",&_LC2,&_LC2,
                   *(undefined1 *)(iVar3 + 0x10410)), rtw_drv_log_level != 0 &&
           (printk("%s%sRTW: max_tx_cnt:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x10411)),
           rtw_drv_log_level != 0)) &&
          (printk("%s%sRTW: tx_nss_num:%u\n",&_LC2,&_LC2,*(byte *)(iVar3 + 0x10412) & 0xf),
          rtw_drv_log_level != 0)))))))) {
      printk("%s%sRTW: rx_nss_num:%u\n",&_LC2,&_LC2,*(byte *)(iVar3 + 0x10412) >> 4);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: band_cap:",&_LC2,&_LC2);
      }
    }
  }
  else {
    seq_printf(param_1,"macid_num:%u\n",*(undefined1 *)(iVar3 + 0x10404));
    seq_printf(param_1,"macid_cap:%u\n",*(undefined1 *)(iVar3 + 0x10408));
    seq_printf(param_1,"sec_cap:0x%02x\n",*(undefined1 *)(iVar3 + 0x10406));
    seq_printf(param_1,"sec_cam_ent_num:%u\n",*(undefined1 *)(iVar3 + 0x10405));
    seq_printf(param_1,"rfpath_num_2g:%u\n",*(byte *)(iVar3 + 0x1040d) & 0xf);
    seq_printf(param_1,"rfpath_num_5g:%u\n",*(byte *)(iVar3 + 0x1040d) >> 4);
    seq_printf(param_1,"rf_reg_path_num:%u\n",*(undefined1 *)(iVar3 + 0x1040e));
    seq_printf(param_1,"rf_reg_path_avail_num:%u\n",*(undefined1 *)(iVar3 + 0x1040f));
    seq_printf(param_1,"rf_reg_trx_path_bmp:0x%02x\n",*(undefined1 *)(iVar3 + 0x10410));
    seq_printf(param_1,"max_tx_cnt:%u\n",*(undefined1 *)(iVar3 + 0x10411));
    seq_printf(param_1,"tx_nss_num:%u\n",*(byte *)(iVar3 + 0x10412) & 0xf);
    seq_printf(param_1,"rx_nss_num:%u\n",*(byte *)(iVar3 + 0x10412) >> 4);
    seq_printf(param_1,"band_cap:");
  }
  uVar2 = 0;
  do {
    if ((((int)(uint)*(byte *)(iVar3 + 0x10413) >> (uVar2 & 0xff) & 1U) != 0) &&
       ((&DAT_00120df4)[uVar2] != 0)) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC213,(&DAT_00120df4)[uVar2]);
        }
      }
      else {
        seq_printf(param_1,&_LC214);
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 3);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC215);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: bw_cap:",&_LC2,&_LC2);
      }
    }
  }
  else {
    seq_printf(param_1,&_LC216);
    seq_printf(param_1,"bw_cap:");
  }
  uVar2 = 0;
  do {
    if ((((int)(uint)*(byte *)(iVar3 + 0x10414) >> (uVar2 & 0xff) & 1U) != 0) &&
       ((&DAT_00120dfc)[uVar2] != 0)) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC213,(&DAT_00120dfc)[uVar2]);
        }
      }
      else {
        seq_printf(param_1,&_LC214);
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 7);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC215);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: proto_cap:",&_LC2,&_LC2);
      }
    }
  }
  else {
    seq_printf(param_1,&_LC216);
    seq_printf(param_1,"proto_cap:");
  }
  uVar2 = 0;
  do {
    if ((((int)(uint)*(byte *)(iVar3 + 0x10416) >> (uVar2 & 0xff) & 1U) != 0) &&
       ((&DAT_00120e18)[uVar2] != 0)) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC213,(&DAT_00120e18)[uVar2]);
        }
      }
      else {
        seq_printf(param_1,&_LC214);
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 4);
  if (param_1 == 0) {
    if (((rtw_drv_log_level != 0) && (printk(&_LC215), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: txgi_max:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x10417)),
       rtw_drv_log_level != 0)) {
      printk("%s%sRTW: txgi_pdbm:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x10418));
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: wl_func:",&_LC2,&_LC2);
      }
    }
  }
  else {
    seq_printf(param_1,&_LC216);
    seq_printf(param_1,"txgi_max:%u\n",*(undefined1 *)(iVar3 + 0x10417));
    seq_printf(param_1,"txgi_pdbm:%u\n",*(undefined1 *)(iVar3 + 0x10418));
    seq_printf(param_1,"wl_func:");
  }
  uVar2 = 0;
  do {
    if ((((int)(uint)*(byte *)(iVar3 + 0x10419) >> (uVar2 & 0xff) & 1U) != 0) &&
       ((&DAT_00120e28)[uVar2] != 0)) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC213,(&DAT_00120e28)[uVar2]);
        }
      }
      else {
        seq_printf(param_1,&_LC214);
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 4);
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) && (printk(&_LC215), rtw_drv_log_level != 0)) {
      iVar1 = (uint)*(byte *)(iVar3 + 0x1041a) << 5;
      printk("%s%sRTW: tx_aclt_unit_factor:%u (unit:%uus)\n",&_LC2,&_LC2,
             (uint)*(byte *)(iVar3 + 0x1041a),iVar1);
      if ((rtw_drv_log_level != 0) &&
         ((printk("%s%sRTW: rx_tsf_filter:%u\n",&_LC2,&_LC2,*(byte *)(iVar3 + 0x1041b) & 1,iVar1),
          rtw_drv_log_level != 0 &&
          (printk("%s%sRTW: pg_txpwr_saddr:0x%X\n",&_LC2,&_LC2,
                  *(undefined1 *)((int)&DAT_0001041c + iVar3),iVar1), rtw_drv_log_level != 0)))) {
        printk("%s%sRTW: pg_txgi_diff_factor:%u\n",&_LC2,&_LC2,
               *(undefined1 *)((int)&DAT_0001041c + iVar3 + 1),iVar1);
      }
    }
  }
  else {
    seq_printf(param_1,&_LC216);
    seq_printf(param_1,"tx_aclt_unit_factor:%u (unit:%uus)\n",(uint)*(byte *)(iVar3 + 0x1041a),
               (uint)*(byte *)(iVar3 + 0x1041a) << 5);
    seq_printf(param_1,"rx_tsf_filter:%u\n",*(byte *)(iVar3 + 0x1041b) & 1);
    seq_printf(param_1,"pg_txpwr_saddr:0x%X\n",*(undefined1 *)((int)&DAT_0001041c + iVar3));
    seq_printf(param_1,"pg_txgi_diff_factor:%u\n",*(undefined1 *)((int)&DAT_0001041c + iVar3 + 1));
  }
  return;
}
