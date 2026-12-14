// 功能：从 FIFO 槽9发送 HFP SCO 音频数据：读取 PCM、写入 HFP HF 的 SCO 包缓冲并调用 lib_hfp_hf_send_sco_data。
// 名称：hfp_sink_send_sco
// 地址：0x492ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_send_sco(void)

{
  int iVar1;

  iVar1 = get_bt_nvm_database();
  if ((((*(char *)(iVar1 + 0xcb) == '\x01') && (DAT_001270e1 == '\0')) && (DAT_00126e78 != 0)) &&
     (DAT_00126e76 != 0)) {
    iVar1 = get_fifo_instance();
    iVar1 = (**(code **)(iVar1 + 4))(9);
    if (iVar1 != 0) {
      iVar1 = lib_hfp_hf_get_sco_packet_buf();
      little_endian_store_16(iVar1,0,DAT_00126e76);
      *(char *)(iVar1 + 2) = (char)DAT_00126e78 + -3;
      memset((void *)(iVar1 + 3),0,DAT_00126e78 - 3);
      iVar1 = aud_sco_pop_pcm_data((void *)(iVar1 + 3),DAT_00126e78 - 3);
      if (iVar1 != 0) {
        iVar1 = lib_hfp_hf_send_sco_data(DAT_00126e78);
        if (iVar1 != 0) {
          bw_debug(0,"sco tx:0x%02x",iVar1);
        }
        iVar1 = get_fifo_instance();
                    /* WARNING: Could not recover jumptable at 0x00049326. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0x10))(9);
        return;
      }
    }
  }
  return;
}
