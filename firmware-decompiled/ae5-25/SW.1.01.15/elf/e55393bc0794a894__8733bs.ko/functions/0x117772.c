// 功能：实现 dump_halmac_adapter：输出日志或调试信息；调用 printk，使用字符串 "u32 size %lu \r "，读写参数对象字段。
// 名称：dump_halmac_adapter
// 地址：0x117772
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_halmac_adapter(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x104);
  printk("u32 size %lu \r\n",4);
  printk("s8 size %lu \r\n",1);
  printk("u8 size %lu \r\n",1);
  printk("s16 size %lu \r\n",2);
  printk("u16 size %lu \r\n",2);
  printk("s32 size %lu \r\n",4);
  printk("uint size %lu \r\n",4);
  printk("sint size %lu \r\n",4);
  printk("s64 size %lu \r\n",8);
  printk("u64 size %lu \r\n",8);
  printk("halmac_adapter %lu \r\n",0x28c);
  printk("adapter->pq_map %p \r\n",param_1);
  printk("adapter->ch_map %p \r\n",param_1 + 0x18);
  printk("adapter->ch_map size %lu \r\n",0x18);
  printk("adapter->h2c_seq_mutex %p \r\n",param_1 + 0x22c);
  printk("adapter->h2c_seq_mutex size %lu \r\n",0x20);
  printk("adapter->efuse_mutex %p \r\n",param_1 + 0x24c);
  printk("adapter->efuse_mutex size %lu \r\n",0x20);
  printk("adapter->sdio_indir_mutex %p \r\n",param_1 + 0x26c);
  printk("adapter->sdio_indir_mutex size %lu \r\n",0x20);
  printk("adapter->cfg_param_info %p \r\n",param_1 + 0x30);
  printk("adapter->cfg_param_info.buf_size %p \r\n",param_1 + 0x30);
  printk("adapter->cfg_param_info.buf %p \r\n",*(undefined4 *)(param_1 + 0x34));
  printk("adapter->cfg_param_info.buf_wptr %p \r\n",*(undefined4 *)(param_1 + 0x38));
  printk("adapter->cfg_param_info.buf_size %p \r\n",param_1 + 0x3c);
  printk("adapter->cfg_param_info.avl_buf_size %p \r\n",param_1 + 0x40);
  printk("adapter->cfg_param_info.offset_accum %p \r\n",param_1 + 0x44);
  printk("adapter->cfg_param_info.value_accum %p \r\n",param_1 + 0x48);
  printk("adapter->cfg_param_info.data_type %p \r\n",param_1 + 0x4c);
  printk("adapter->cfg_param_info.full_fifo_mode %p \r\n",param_1 + 0x50);
  printk("adapter->cfg_param_info size %lu \r\n",0x24);
  printk("adapter->ch_sw_info %p \r\n",param_1 + 0x54);
  printk("adapter->scan_rpt_info %p \r\n",param_1 + 0x70);
  printk("adapter->evnt %p \r\n",param_1 + 0x94);
  printk("adapter->hw_cfg_info %p \r\n",param_1 + 0x98);
  printk("adapter->sdio_fs %p \r\n",param_1 + 200);
  printk("adapter->api_registry %p \r\n",param_1 + 0xe0);
  printk("adapter->pinmux_info %p \r\n",param_1 + 0xe1);
  printk("adapter->pltfm_info %p \r\n",param_1 + 0xe8);
  printk("adapter->h2c_info %p \r\n",param_1 + 0xf0);
  printk("adapter->drv_adapter %p \r\n",*(undefined4 *)(param_1 + 0xfc));
  printk("adapter->efuse_map %p \r\n",*(undefined4 *)(param_1 + 0x100));
  printk(&_LC48);
  printk("adapter->halmac_api %p \r\n",*(undefined4 *)(param_1 + 0x104));
  printk("api->halmac_get_mac_addr %p \r\n",*(undefined4 *)(iVar1 + 0x230));
  printk("api->halmac_read_logical_efuse %p \r\n",*(undefined4 *)(iVar1 + 0xa4));
  printk("api->halmac_init_usb_cfg %p \r\n",*(undefined4 *)(iVar1 + 0x60));
  printk("api->halmac_download_firmware %p \r\n",*(undefined4 *)(iVar1 + 8));
  printk("api->halmac_reg_read_8 %p \r\n",*(undefined4 *)(iVar1 + 200));
  printk("api->halmac_reg_write_8 %p \r\n",*(undefined4 *)(iVar1 + 0xcc));
  printk("api->halmac_reg_read_16 %p \r\n",*(undefined4 *)(iVar1 + 0xd0));
  printk("api->halmac_reg_write_16 %p \r\n",*(undefined4 *)(iVar1 + 0xd4));
  printk("api->halmac_reg_read_32 %p \r\n",*(undefined4 *)(iVar1 + 0xd8));
  printk("api->halmac_reg_write_32 %p \r\n",*(undefined4 *)(iVar1 + 0xdc));
  printk("api->halmac_reg_read_indirect_32 %p \r\n",*(undefined4 *)(iVar1 + 0xe0));
  printk("api->halmac_reg_sdio_cmd53_read_n %p \r\n",*(undefined4 *)(iVar1 + 0xe4));
  printk("api->halmac_dl_drv_rsvd_page %p \r\n",*(undefined4 *)(iVar1 + 0x1c0));
  printk("api->halmac_fw_snding %p \r\n",*(undefined4 *)(iVar1 + 0x22c));
  printk("api->halmac_reg_sdio_cmd53_read_n %p \r\n",*(undefined4 *)(iVar1 + 0xe4));
  printk("api->halmac_reg_sdio_cmd53_read_n %p \r\n",*(undefined4 *)(iVar1 + 0xe4));
  printk("api->halmac_reg_sdio_cmd53_read_n %p \r\n",*(undefined4 *)(iVar1 + 0xe4));
  printk(&_LC48);
  printk("adapter->pltfm_api %p \r\n",*(undefined4 *)(param_1 + 0x108));
  printk("halmac_platform_api size %lu \r\n",0x78);
  printk("adapter->pltfm_api->SDIO_CMD52_READ %p \r\n",**(undefined4 **)(param_1 + 0x108));
  printk("adapter->pltfm_api->SDIO_CMD53_READ_8 %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 4));
  printk("adapter->pltfm_api->SDIO_CMD53_READ_16 %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 8));
  printk("adapter->pltfm_api->SDIO_CMD53_READ_32 %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0xc));
  printk("adapter->pltfm_api->SDIO_CMD53_READ_N %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x10));
  printk("adapter->pltfm_api->SDIO_CMD52_WRITE %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x14));
  printk("adapter->pltfm_api->SDIO_CMD53_WRITE_8 %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x18));
  printk("adapter->pltfm_api->SDIO_CMD53_WRITE_16 %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x1c));
  printk("adapter->pltfm_api->SDIO_CMD53_WRITE_32 %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x20));
  printk("adapter->pltfm_api->REG_READ_8 %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x24))
  ;
  printk("adapter->pltfm_api->REG_READ_16 %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x28)
        );
  printk("adapter->pltfm_api->REG_READ_32 %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x2c)
        );
  printk("adapter->pltfm_api->REG_WRITE_8 %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x30)
        );
  printk("adapter->pltfm_api->REG_WRITE_16 %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x34));
  printk("adapter->pltfm_api->REG_WRITE_32 %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x38));
  printk("adapter->pltfm_api->SDIO_CMD52_CIA_READ %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x3c));
  printk("adapter->pltfm_api->SEND_RSVD_PAGE %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x40));
  printk("adapter->pltfm_api->SEND_H2C_PKT %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x44));
  printk("adapter->pltfm_api->RTL_FREE %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x48));
  printk("adapter->pltfm_api->RTL_MALLOC %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x4c))
  ;
  printk("adapter->pltfm_api->RTL_MEMCPY %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x50))
  ;
  printk("adapter->pltfm_api->RTL_MEMSET %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x54))
  ;
  printk("adapter->pltfm_api->RTL_DELAY_US %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x58));
  printk("adapter->pltfm_api->MUTEX_INIT %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x5c))
  ;
  printk("adapter->pltfm_api->MUTEX_DEINIT %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x60));
  printk("adapter->pltfm_api->MUTEX_LOCK %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 100));
  printk("adapter->pltfm_api->MUTEX_UNLOCK %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x68));
  printk("adapter->pltfm_api->MSG_PRINT %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x6c));
  printk("adapter->pltfm_api->BUFF_PRINT %p \r\n",*(undefined4 *)(*(int *)(param_1 + 0x108) + 0x70))
  ;
  printk("adapter->pltfm_api->EVENT_INDICATION %p \r\n",
         *(undefined4 *)(*(int *)(param_1 + 0x108) + 0x74));
  printk(&_LC48);
  printk("adapter->efuse_end %p \r\n",param_1 + 0x10c);
  printk("adapter->dlfw_pkt_size %p \r\n",param_1 + 0x110);
  printk("adapter->chip_id %p \r\n",param_1 + 0x114);
  printk("adapter->chip_ver %p \r\n",param_1 + 0x118);
  printk("adapter->fw_ver %p \r\n",param_1 + 0x11c);
  printk("adapter->halmac_state %p \r\n",param_1 + 0x128);
  printk("adapter->intf %p \r\n",param_1 + 0x1bc);
  printk("adapter->trx_mode %p \r\n",param_1 + 0x1c0);
  printk("adapter->txff_alloc %p \r\n",param_1 + 0x1c4);
  printk("adapter->efuse_map_valid %p \r\n",param_1 + 0x1f0);
  printk("adapter->efuse_seg_size %p \r\n",param_1 + 0x1f1);
  printk("adapter->rpwm %p \r\n",param_1 + 0x1f2);
  printk("adapter->bulkout_num %p \r\n",param_1 + 499);
  printk("adapter->drv_info_size %p \r\n",param_1 + 500);
  printk("adapter->sdio_cmd53_4byte %p \r\n",param_1 + 0x1f8);
  printk("adapter->sdio_hw_info %p \r\n",param_1 + 0x1fc);
  printk("adapter->tx_desc_transfer %p \r\n",param_1 + 0x214);
  printk("adapter->tx_desc_checksum %p \r\n",param_1 + 0x215);
  printk("adapter->efuse_auto_check_en %p \r\n",param_1 + 0x216);
  printk("adapter->pcie_refautok_en %p \r\n",param_1 + 0x217);
  printk("adapter->pwr_off_flow_flag %p \r\n",param_1 + 0x218);
  printk("adapter->nlo_flag %p \r\n",param_1 + 0x219);
  printk("adapter->rx_ignore_info %p \r\n",param_1 + 0x21c);
  printk("adapter->watcher %p \r\n",param_1 + 0x228);
  return;
}
