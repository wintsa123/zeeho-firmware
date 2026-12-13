// 功能：发送 scan_packet_87xx。
// 名称：send_scan_packet_87xx
// 地址：0xbb594
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int send_scan_packet_87xx(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (*(int *)(param_1 + 0x1ac) - 1U < 2) {
    if (*(ushort *)(param_1 + 0x120) < 0xd) {
      iVar2 = 0x60;
    }
    else if (param_4 < 0x801) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","send_scan_packet_87xx");
      if (*(int *)(param_1 + 0x158) == 2) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Wait event(send_scan)\n");
        iVar2 = 0x43;
      }
      else {
        *(undefined4 *)(param_1 + 0x158) = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_40 = 0;
        uVar1 = *(ushort *)(param_1 + 0x1da);
        iVar2 = dl_rsvd_page_87xx(param_1,(uint)uVar1,param_3,param_4);
        if (iVar2 == 0) {
          local_30 = param_4 + *(byte *)(param_1 + 0xb6) & 0xffff | param_2 << 0x10 |
                     ((uint)uVar1 - (uint)*(ushort *)(param_1 + 0x1d6)) * 0x1000000;
          local_3e = 0x16;
          local_3c = 8;
          local_3a = 1;
          set_h2c_pkt_hdr_87xx(param_1,&local_38,&local_3e,&local_40);
          *(undefined2 *)(param_1 + 0x15e) = local_40;
          iVar2 = send_h2c_pkt_87xx(param_1,&local_38);
          if (iVar2 == 0) {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n",
                       "send_scan_packet_87xx");
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c!!\n");
            reset_ofld_feature_87xx(param_1,5);
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]dl rsvd pg!!\n");
        }
      }
    }
    else {
      iVar2 = 0x70;
    }
  }
  else {
    iVar2 = 0x54;
  }
  return iVar2;
}
