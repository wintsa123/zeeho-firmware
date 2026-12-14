// 功能：实现 drop_scan_packet_88xx：解析输入并执行相应处理流程；调用 event、set_h2c_pkt_hdr_88xx、send_h2c_pkt_88xx、reset_ofld_feature_88xx，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：drop_scan_packet_88xx
// 地址：0xbdd88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int drop_scan_packet_88xx(int param_1,byte *param_2)

{
  int iVar1;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined1 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(param_1 + 0x1d0) - 1U < 2) {
    if (*(ushort *)(param_1 + 0x144) < 0xd) {
      iVar1 = 0x60;
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","drop_scan_packet_88xx");
      if (*(int *)(param_1 + 0x184) == 2) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Wait event(drop_scan)\n");
        iVar1 = 0x43;
      }
      else {
        *(undefined4 *)(param_1 + 0x184) = 2;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_38 = 0;
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s\n",
                   "send_h2c_drop_scan_packet_88xx");
        local_28 = local_28 & 0xffff00fc | *param_2 & 1 | *param_2 & 2 | (uint)param_2[1] << 8;
        local_36 = 0x18;
        local_34 = 8;
        local_32 = 1;
        set_h2c_pkt_hdr_88xx(param_1,&local_30,&local_36,&local_38);
        *(undefined2 *)(param_1 + 0x18a) = local_38;
        iVar1 = send_h2c_pkt_88xx(param_1,&local_30);
        if (iVar1 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","drop_scan_packet_88xx"
                    );
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c!!\n");
          reset_ofld_feature_88xx(param_1,6);
        }
      }
    }
  }
  else {
    iVar1 = 0x54;
  }
  return iVar1;
}
