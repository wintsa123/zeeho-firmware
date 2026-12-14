// 功能：实现 ex_halbtc8821c1ant_specific_packet_notify：处理相关业务逻辑；调用 snprintf、printk、FUN_00102868、FUN_0010493e、builtin_strncpy，使用字符串 "[BTCoex], specific Packet ARP notify -cnt = %…"，根据条件分支处理，包含循环遍历。
// 名称：ex_halbtc8821c1ant_specific_packet_notify
// 地址：0x108ed4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_specific_packet_notify(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int param3;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_19 [5];

  local_19[0] = '\0';
  if ((*(uint *)(param_1 + 0x308) & 0xffff00) == 0) {
    if ((param_2 & 0x80) == 0) {
      (**(code **)(param_1 + 0x3c0))(param_1,10,local_19);
      if (local_19[0] == '\0') {
        if (param_2 == 2) {
          param3 = *(int *)(param_1 + 0x434) + 1;
          *(int *)(param_1 + 0x434) = param3;
          snprintf(gl_btc_trace_buf,100,"[BTCoex], specific Packet ARP notify -cnt = %d\n",param3);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          if (*(char *)(param_1 + 0x4a4) == '\0') {
            return;
          }
        }
        else {
          snprintf(gl_btc_trace_buf,100,
                   "[BTCoex], specific Packet DHCP or EAPOL notify [Type = %d]\n",param_2);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          *(undefined1 *)(param_1 + 0x4a4) = 1;
          *(undefined4 *)(param_1 + 0x454) = 2;
        }
      }
      else {
        pcVar6 = gl_btc_trace_buf;
        pcVar8 = "[BTCoex], specific Packet ---- under_4way!!\n";
        do {
          pcVar7 = pcVar8;
          pcVar5 = pcVar6;
          uVar1 = *(undefined4 *)(pcVar7 + 4);
          uVar2 = *(undefined4 *)(pcVar7 + 8);
          uVar4 = *(undefined4 *)(pcVar7 + 0xc);
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
          *(undefined4 *)(pcVar5 + 4) = uVar1;
          *(undefined4 *)(pcVar5 + 8) = uVar2;
          *(undefined4 *)(pcVar5 + 0xc) = uVar4;
          pcVar6 = pcVar5 + 0x10;
          pcVar8 = pcVar7 + 0x10;
        } while (pcVar7 + 0x10 != "nder_4way!!\n");
        uVar1 = *(undefined4 *)(pcVar7 + 0x14);
        uVar2 = *(undefined4 *)(pcVar7 + 0x18);
        pcVar6[0] = 'n';
        pcVar6[1] = 'd';
        pcVar6[2] = 'e';
        pcVar6[3] = 'r';
        *(undefined4 *)(pcVar5 + 0x14) = uVar1;
        *(undefined4 *)(pcVar5 + 0x18) = uVar2;
        pcVar5[0x1c] = pcVar7[0x1c];
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        *(undefined1 *)(param_1 + 0x4a4) = 1;
        *(undefined4 *)(param_1 + 0x454) = 2;
      }
      FUN_00102868(param_1,4,1);
      FUN_0010493e(param_1,0xc);
    }
    else {
      pcVar8 = "[BTCoex], 5g special packet notify\n";
      pcVar6 = gl_btc_trace_buf;
      do {
        pcVar5 = pcVar6;
        uVar1 = *(undefined4 *)pcVar8;
        uVar2 = *(undefined4 *)(pcVar8 + 4);
        uVar4 = *(undefined4 *)(pcVar8 + 8);
        uVar3 = *(undefined4 *)(pcVar8 + 0xc);
        pcVar8 = pcVar8 + 0x10;
        *(undefined4 *)pcVar5 = uVar1;
        *(undefined4 *)(pcVar5 + 4) = uVar2;
        *(undefined4 *)(pcVar5 + 8) = uVar4;
        *(undefined4 *)(pcVar5 + 0xc) = uVar3;
        pcVar6 = pcVar5 + 0x10;
      } while (pcVar8 != "fy\n");
      builtin_strncpy(pcVar5 + 0x10,"fy\n",4);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      FUN_0010493e(param_1,0xd);
    }
  }
  return;
}
