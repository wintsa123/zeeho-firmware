// 功能：处理 inquiry 扫描完成：输出 0x1a 号 AT，复位状态 8，按配置延迟 0x14 消息，并在存在待连接 profile 时用最强设备地址发起连接或回退到配对设备/链路启动。
// 名称：app_handle_inquiry_scan_complete
// 地址：0x41314
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_handle_inquiry_scan_complete(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [12];

  AT_INDICATE(0x1a,0);
  app_reset_state(8);
  if ((((int)((uint)*(byte *)(theAPP._0_4_ + 0xb4) << 0x1e) < 0) &&
      (uVar1 = hfp_sink_get_state(), uVar1 < 3)) && (((byte)theAPP[4] & 2) == 0)) {
    MessageSendLater(0x14,(byte)theAPP[4] & 2,500);
  }
  if (theAPP._32_2_ != 0) {
    iVar2 = mem_is_zero(0xfc662,6);
    if (((iVar2 == 0) && (((theAPP._34_2_ != -1 || (theAPP._36_2_ != -1)) || (theAPP._38_2_ != -1)))
        ) && (theAPP[0x28] != '\0' && -0x46 < theAPP[0x28])) {
      uVar3 = bd_addr_to_str(0xfc662);
      AT_INDICATE(0x18,"%s,%d\r\n",uVar3,(int)theAPP[0x28]);
      app_start_connector(0xfc662,theAPP._32_2_,500);
    }
    else if (theAPP._32_2_ != 0) {
      iVar2 = app_get_paired_device(1,auStack_18,0);
      if (iVar2 == 0) {
        app_start_linker(theAPP._32_2_,3000);
      }
      else {
        app_start_connector(auStack_18,theAPP._32_2_,1000);
      }
    }
  }
  return;
}
