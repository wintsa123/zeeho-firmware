// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、is_hfp_connected、is_a2dp_connected，使用字符串 "%s"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_000374fc
// 地址：0x374fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000374fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_a8;
  undefined1 auStack_a4 [8];
  char acStack_9c [128];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"%s","device_connect_auto");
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
    local_a8 = -1;
    read_autoconnect(&local_a8);
    if ((DAT_000c0774 == '\0') && (local_a8 + 1U < 2)) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"not enable auto connect");
        uVar2 = 0xff;
        goto LAB_00037536;
      }
    }
    else {
      iVar1 = read_last_addr(auStack_a4);
      if (iVar1 != 0) {
        if (DAT_000b0764 != 3) {
          if (param_1 == 3) {
            if (DAT_000b0e04 == 1) {
              iVar1 = FUN_0001e62c();
              if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
                __android_log_print(6,&DAT_00088cf8,
                                    "not auto connect rfcomm,cannel this auto connect");
                uVar2 = 0xff;
                goto LAB_00037536;
              }
              goto LAB_00037534;
            }
            if (3 < DAT_000b0e04) {
              iVar1 = FUN_0001e62c();
              if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
                __android_log_print(6,&DAT_00088cf8,"auto connect rfcomm timeout,start connect hfp")
                ;
              }
              param_1 = 1;
              DAT_000b0e04 = 1;
            }
          }
          else if (param_1 == 0) {
            memset(acStack_9c,0,0x7f);
            if ((DAT_000b0e04 < 7) &&
               (iVar1 = read_device_info_by_addr(auStack_a4,acStack_9c,0x7f), iVar1 != 0)) {
              pcVar3 = strstr(acStack_9c,"Apple");
              if ((pcVar3 == (char *)0x0) &&
                 (pcVar3 = strstr(acStack_9c,"apple"), pcVar3 == (char *)0x0)) {
                pcVar3 = strstr(acStack_9c,"IAP2");
                if (pcVar3 == (char *)0x0) {
                  param_1 = 0;
                }
                else {
                  param_1 = 3;
                }
              }
              else {
                param_1 = 3;
              }
            }
          }
        }
        iVar1 = FUN_0001e62c();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_00088cf8,"device connect auto ,times :%d s,type:%d",
                              DAT_000b0e04,param_1);
        }
        if (DAT_000b0e04 < 0x20) {
          FUN_0003735c(DAT_000b0e04,param_1);
          DAT_000b0e04 = DAT_000b0e04 * 3;
        }
        else {
          DAT_000b0e04 = 0x20;
          FUN_0003735c(0x20,param_1);
        }
        if (DAT_000b0e04 < 0x21) {
          uVar2 = 1;
        }
        else {
          uVar2 = 1;
          DAT_000b0e04 = 0x20;
        }
        goto LAB_00037536;
      }
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"auto connect read lastdev error\n");
        uVar2 = 0xff;
        goto LAB_00037536;
      }
    }
  }
LAB_00037534:
  uVar2 = 0xff;
LAB_00037536:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
