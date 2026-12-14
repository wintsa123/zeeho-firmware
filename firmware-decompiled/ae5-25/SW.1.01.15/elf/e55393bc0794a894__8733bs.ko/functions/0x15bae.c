// 功能：实现 rtw_gcmp_decrypt：处理相关业务逻辑；调用 rtw_get_stainfo、_rtw_get_current_time、_rtw_get_passing_time_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) no_gkey_bc_cnt:%u, no_gkey_mc…"，并访问全局量 DAT_001c553c，根据条件分支处理。
// 名称：rtw_gcmp_decrypt
// 地址：0x15bae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_gcmp_decrypt(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;

  if ((*(byte *)(param_2 + 0x2f) & 0xef) != 7) {
    return 1;
  }
  uVar5 = *(undefined4 *)(param_2 + 0xb0);
  iVar1 = rtw_get_stainfo(param_1 + 0x1360,param_2 + 0x40);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(byte *)(param_2 + 0x46) & 1) == 0) {
    iVar1 = iVar1 + 0x278;
  }
  else {
    if (((*(uint *)(param_1 + 0x18) & 0x200) == 0) && (*(char *)(param_1 + 0x1df8) == '\0')) {
      if (DAT_001c553c == 0) {
        DAT_001c553c = _rtw_get_current_time();
      }
      if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
        DAT_001c5540 = DAT_001c5540 + 1;
      }
      else {
        DAT_001c5544 = DAT_001c5544 + 1;
      }
      iVar1 = _rtw_get_passing_time_ms(DAT_001c553c);
      if (iVar1 < 0x3e9) {
        return 0;
      }
      if ((DAT_001c5540 != 0 || DAT_001c5544 != 0) && (rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %s(%s) no_gkey_bc_cnt:%u, no_gkey_mc_cnt:%u\n",&_LC2,&_LC2,
               "rtw_gcmp_decrypt",*(undefined4 *)(param_1 + 0x463c),DAT_001c5540,DAT_001c5544);
      }
      DAT_001c553c = _rtw_get_current_time();
      DAT_001c5540 = 0;
      DAT_001c5544 = 0;
      return 0;
    }
    if ((DAT_001c5540 != 0 || DAT_001c5544 != 0) && (rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %s(%s) gkey installed. no_gkey_bc_cnt:%u, no_gkey_mc_cnt:%u\n",&_LC2,&_LC2,
             "rtw_gcmp_decrypt",*(undefined4 *)(param_1 + 0x463c),DAT_001c5540,DAT_001c5544);
    }
    DAT_001c553c = 0;
    DAT_001c5540 = 0;
    DAT_001c5544 = 0;
    uVar4 = (uint)*(byte *)(param_2 + 0x53);
    if (*(uint *)(param_1 + 0x17e8) != uVar4) {
      if (rtw_drv_log_level < 5) {
        DAT_001c553c = 0;
        DAT_001c5540 = 0;
        DAT_001c5544 = 0;
        return 0;
      }
      printk("%s%sRTW: not match packet_index=%d, install_index=%d\n",&_LC2,&_LC2,uVar4,
             *(uint *)(param_1 + 0x17e8));
      return 0;
    }
    iVar1 = param_1 + uVar4 * 0x20 + 0x17ec;
  }
  if (*(char *)(param_2 + 0x2f) == '\x17') {
    uVar2 = 0x20;
  }
  else {
    uVar2 = 0x10;
  }
  uVar5 = _rtw_gcmp_decrypt(param_1,iVar1,uVar2,*(undefined1 *)(param_2 + 0x21),uVar5,
                            *(undefined4 *)(param_2 + 0xa8));
  if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
    uVar4 = *(uint *)(param_1 + 0x2a40);
    *(uint *)(param_1 + 0x2a40) = uVar4 + 1;
    *(uint *)(param_1 + 0x2a44) = *(int *)(param_1 + 0x2a44) + (uint)(0xfffffffe < uVar4);
  }
  else {
    if (*(byte *)(param_2 + 0x46) == 0xff) {
      bVar3 = 0;
    }
    else {
      bVar3 = *(byte *)(param_2 + 0x46) & 1;
    }
    if (bVar3 == 0) {
      uVar4 = *(uint *)(param_1 + 0x2a50);
      *(uint *)(param_1 + 0x2a50) = uVar4 + 1;
      *(uint *)(param_1 + 0x2a54) = *(int *)(param_1 + 0x2a54) + (uint)(0xfffffffe < uVar4);
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x2a48);
      *(uint *)(param_1 + 0x2a48) = uVar4 + 1;
      *(uint *)(param_1 + 0x2a4c) = *(int *)(param_1 + 0x2a4c) + (uint)(0xfffffffe < uVar4);
    }
  }
  return uVar5;
}
