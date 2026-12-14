// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、is_hfp_connected、is_a2dp_connected，使用字符串 "%s"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00037064
// 地址：0x37064
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00037064(int param_1)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined1 auStack_dc [8];
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  char acStack_c4 [68];
  undefined1 auStack_80 [97];
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"%s","device_autoconnect");
  }
  if ((DAT_000c0774 == '\0') &&
     ((iVar1 = is_hfp_connected(), iVar1 != 0 || (iVar1 = is_a2dp_connected(), iVar1 != 0)))) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      iVar1 = is_hfp_connected();
      if (iVar1 == 0) {
        pcVar3 = "A2DP";
      }
      else {
        pcVar3 = "HF";
      }
      __android_log_print(6,&DAT_00088cf8,"device is %s already connected,cancel auto connect",
                          pcVar3);
    }
  }
  else {
    iVar1 = read_pair_list_count();
    if (iVar1 == 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"pair list is empty..\n");
      }
    }
    else {
      iVar1 = read_last_addr(auStack_dc);
      if (iVar1 == 0) {
        iVar1 = FUN_0001e62c();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,&DAT_00088cf8,"read last addr err,cancel auto connect");
        }
      }
      else {
        iVar1 = FUN_0001e62c();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_00088cf8,"start connect device");
        }
        if (DAT_000b0764 != 3) {
          memset(acStack_c4,0,0x41);
          if (((param_1 == 3) &&
              (iVar1 = hfp_get_cgmi_by_device_info(auStack_dc,acStack_c4,0x40), iVar1 != 0)) &&
             (pcVar3 = strstr(acStack_c4,"IAP2"), pcVar3 != (char *)0x0)) {
            pvVar2 = memcpy(auStack_80,
                            "FECACADEAFDECADEDEFACADE00000000770A6A10A222F2865F41191D020303021A29EAAB0173BC881C454DE166248D2D"
                            ,0x61);
            local_1f = 0;
            local_1e = 0;
            local_1d = 0;
            FUN_00025924(auStack_dc,pvVar2);
            iVar1 = FUN_0001e62c();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_00088cf8,"find iphone,start connect cp");
            }
            local_d4 = 0;
            uStack_d0 = 0xdefacade;
            uStack_cc = 0xafdecade;
            uStack_c8 = 0xfecacade;
            spp_connect_by_uuid(auStack_dc,&local_d4);
            goto LAB_000370d2;
          }
        }
        a2dp_connect(auStack_dc);
        hfp_connect(auStack_dc);
      }
    }
  }
LAB_000370d2:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
