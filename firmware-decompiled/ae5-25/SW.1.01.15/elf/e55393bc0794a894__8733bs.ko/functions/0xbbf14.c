// 功能：实现 ctrl_ch_switch_87xx：处理相关业务逻辑；调用 event、state、dl_rsvd_page_87xx、set_h2c_pkt_hdr_87xx、send_h2c_pkt_87xx，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000bc2d6，根据条件分支处理。
// 名称：ctrl_ch_switch_87xx
// 地址：0xbbf14
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int ctrl_ch_switch_87xx(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (1 < *(int *)(param_1 + 0x1ac) - 1U) {
    return 0x54;
  }
  if (*(ushort *)(param_1 + 0x120) < 4) {
    return 0x60;
  }
  if ((uint)*(ushort *)(param_1 + 0x1c6) * 0x80 <
      *(int *)(param_1 + 0x68) + (uint)*(byte *)(param_1 + 0x154) * 0x80) {
    return 0x70;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","ctrl_ch_switch_87xx");
  if (*(char *)(param_2 + 0x10) == '\0') {
    *(undefined4 *)(param_1 + 0x144) = 1;
  }
  else if (*(int *)(param_1 + 0x144) - 2U < 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Wait event(scan)\n");
    return 0x43;
  }
  if (*(char *)(param_2 + 0x10) == '\x01') {
    if (*(int *)(param_1 + 0x140) != 3) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]state(en = 1)\n");
      return 0x44;
    }
  }
  else if (*(int *)(param_1 + 0x140) != 4) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]state(en = 0)\n");
    return 0x44;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_40 = 0;
  uVar2 = (uint)*(ushort *)(param_1 + 0x1da);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","proc_ctrl_ch_switch_87xx");
  if (((*(char *)(param_1 + 0x154) != '\0') && (*(char *)(param_2 + 0x1a) == '\x01')) &&
     (*(char *)(param_1 + 0x219) != '\x01')) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]probe req is NOT nlo pkt!!\n");
  }
  if (*(int *)(param_1 + 0x140) - 3U < 2) {
    *(undefined4 *)(param_1 + 0x140) = 2;
    *(undefined4 *)(param_1 + 0x144) = 2;
    if (*(char *)(param_2 + 0x10) != '\0') {
      uVar2 = uVar2 + *(byte *)(param_1 + 0x154) & 0xffff;
      iVar1 = dl_rsvd_page_87xx(param_1,uVar2,*(undefined4 *)(param_1 + 0x54),
                                *(undefined4 *)(param_1 + 0x68));
      if (iVar1 != 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]dl rsvd pg!!\n");
        goto LAB_000bc2d6;
      }
      *(undefined1 *)(param_1 + 0x154) = 0;
    }
    local_24 = *(undefined4 *)(param_2 + 0xc);
    local_2c = (*(byte *)(param_2 + 0x18) & 0x3f) << 0x10 |
               (uint)*(byte *)(param_2 + 0x13) | (uint)*(byte *)(param_2 + 0x17) << 0x18 |
               (*(byte *)(param_2 + 0x15) & 0x3f) << 8 |
               (uint)(ushort)((ushort)*(byte *)(param_2 + 0x16) << 0xe) |
               (*(byte *)(param_2 + 0x19) & 3) << 0x16;
    local_30 = (*(byte *)(param_2 + 0x11) & 1) << 1 |
               local_30 & 0xf00000c0 | *(byte *)(param_2 + 0x10) & 1 |
               (*(uint *)(param_1 + 0x6c) & 0xff) << 0x10 |
               (uVar2 - *(ushort *)(param_1 + 0x1d6)) * 0x100 & 0xff00 |
               (*(uint *)(param_2 + 8) & 0xf) << 0x18 | (*(byte *)(param_2 + 0x12) & 1) << 2 |
               (*(uint *)(param_2 + 4) & 3) << 3 | (*(byte *)(param_2 + 0x14) & 1) << 5;
    local_20 = CONCAT22(local_20._2_2_,*(undefined2 *)(param_1 + 0x68));
    local_3e = 2;
    local_3c = 0x14;
    local_3a = *(char *)(param_2 + 0x1a) != '\x01';
    if (*(byte *)(param_2 + 0x14) == 1) {
      *(undefined1 *)(param_1 + 0x5c) = 1;
      if (*(int *)(param_1 + 0x70) == 0) {
        iVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                          (*(undefined4 *)(param_1 + 0xfc),0x100);
        *(int *)(param_1 + 0x70) = iVar1;
        if (iVar1 == 0) {
          iVar1 = 0x2c;
          goto LAB_000bc2d6;
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                  (*(undefined4 *)(param_1 + 0xfc),*(int *)(param_1 + 0x70),0,0x100);
      }
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x78) = 0x100;
      *(undefined4 *)(param_1 + 0x7c) = 0x100;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x5c) = 0;
      if (*(int *)(param_1 + 0x70) == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                  (*(undefined4 *)(param_1 + 0xfc),0,*(undefined4 *)(param_1 + 0x78));
      }
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    set_h2c_pkt_hdr_87xx(param_1,&local_38,&local_3e,&local_40);
    *(undefined2 *)(param_1 + 0x14a) = local_40;
    iVar1 = send_h2c_pkt_87xx(param_1,&local_38);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c!!\n");
      reset_ofld_feature_87xx(param_1,9);
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x54),
               *(undefined4 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x5d) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    if (*(int *)(param_1 + 0x140) - 3U < 2) {
      iVar1 = 0x44;
    }
    else {
      *(undefined4 *)(param_1 + 0x140) = 0;
      *(undefined1 *)(param_1 + 0x219) = 0;
      if (iVar1 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","ctrl_ch_switch_87xx");
        return 0;
      }
    }
  }
  else {
    iVar1 = 0x44;
  }
LAB_000bc2d6:
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]ctrl ch sw!!\n");
  return iVar1;
}
