// 功能：实现 ctrl_pwr_tracking_88xx：处理相关业务逻辑；调用 event、set_h2c_pkt_hdr_88xx、send_h2c_pkt_88xx、reset_ofld_feature_88xx，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：ctrl_pwr_tracking_88xx
// 地址：0xbabbc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int ctrl_pwr_tracking_88xx(int param_1,byte *param_2)

{
  int iVar1;
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;

  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_32 = 0;
  if (*(int *)(param_1 + 0x1d0) - 1U < 2) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","ctrl_pwr_tracking_88xx");
    if (*(int *)(param_1 + 0x1a4) == 2) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Wait event(pwr tracking)...\n");
      iVar1 = 0x43;
    }
    else {
      *(undefined4 *)(param_1 + 0x1a4) = 2;
      local_24 = local_24 & 0xff000000 | (uint)param_2[3] | (uint)param_2[5] << 0x10 |
                 (uint)param_2[4] << 8;
      local_20 = local_20 & 0xff000000 | (uint)param_2[7] | (uint)param_2[9] << 0x10 |
                 (uint)param_2[8] << 8;
      local_1c = local_1c & 0xff000000 | (uint)param_2[0xb] | (uint)param_2[0xd] << 0x10 |
                 (uint)param_2[0xc] << 8;
      local_28 = (param_2[0xe] & 1) << 3 |
                 (param_2[6] & 1) << 1 |
                 local_28 & 0xffff0080 | (*param_2 & 7) << 4 | (uint)param_2[1] << 8 |
                 param_2[2] & 1 | (param_2[10] & 1) << 2;
      local_18 = local_18 & 0xff000000 | (uint)param_2[0xf] | (uint)param_2[0x11] << 0x10 |
                 (uint)param_2[0x10] << 8;
      local_38 = 0xf;
      local_36 = 0x14;
      local_34 = 1;
      set_h2c_pkt_hdr_88xx(param_1,&local_30,&local_38,&local_32);
      *(undefined2 *)(param_1 + 0x1aa) = local_32;
      iVar1 = send_h2c_pkt_88xx(param_1,&local_30);
      if (iVar1 == 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","ctrl_pwr_tracking_88xx")
        ;
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c pkt fail!!\n");
        reset_ofld_feature_88xx(param_1,0xb);
      }
    }
  }
  else {
    iVar1 = 0x54;
  }
  return iVar1;
}
