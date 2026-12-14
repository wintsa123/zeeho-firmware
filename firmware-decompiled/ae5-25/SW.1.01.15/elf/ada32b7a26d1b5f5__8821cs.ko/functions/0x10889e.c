// 功能：实现 ex_halbtc8821c1ant_switchband_notify：处理相关业务逻辑；调用 printk、FUN_0010493e、BTC_SWITCH_TO_2G、ex_halbtc8821c1ant_scan_notify，使用字符串 "[BTCoex], switchband_notify --- switch to 5G…"，根据条件分支处理，包含循环遍历。
// 名称：ex_halbtc8821c1ant_switchband_notify
// 地址：0x10889e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_switchband_notify
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  char *pcVar10;

  if ((*(uint *)(param_1 + 0x308) & 0xffff00) == 0) {
    *(char *)(param_1 + 0x53e) = (char)param_2;
    if (param_2 == 2) {
      pcVar8 = gl_btc_trace_buf;
      pcVar2 = "[BTCoex], switchband_notify ---  switch to 5G\n";
      do {
        pcVar10 = pcVar2;
        pcVar7 = pcVar8;
        uVar3 = *(undefined4 *)(pcVar10 + 4);
        uVar4 = *(undefined4 *)(pcVar10 + 8);
        uVar5 = *(undefined4 *)(pcVar10 + 0xc);
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar10;
        *(undefined4 *)(pcVar7 + 4) = uVar3;
        *(undefined4 *)(pcVar7 + 8) = uVar4;
        *(undefined4 *)(pcVar7 + 0xc) = uVar5;
        pcVar8 = pcVar7 + 0x10;
        pcVar2 = pcVar10 + 0x10;
      } while (pcVar10 + 0x10 != " switch to 5G\n");
      uVar3 = *(undefined4 *)(pcVar10 + 0x14);
      uVar4 = *(undefined4 *)(pcVar10 + 0x18);
      pcVar8[0] = ' ';
      pcVar8[1] = 's';
      pcVar8[2] = 'w';
      pcVar8[3] = 'i';
      *(undefined4 *)(pcVar7 + 0x14) = uVar3;
      *(undefined4 *)(pcVar7 + 0x18) = uVar4;
      cVar1 = pcVar10[0x1e];
      *(undefined2 *)(pcVar7 + 0x1c) = *(undefined2 *)(pcVar10 + 0x1c);
      pcVar7[0x1e] = cVar1;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf,param_4);
      }
      FUN_0010493e(param_1,4);
    }
    else if (param_2 == 3) {
      pcVar8 = "[BTCoex], switchband_notify --- BTC_SWITCH_TO_2G (no for scan)\n";
      puVar9 = gl_btc_trace_buf;
      do {
        uVar3 = *(undefined4 *)pcVar8;
        uVar4 = *(undefined4 *)(pcVar8 + 4);
        uVar5 = *(undefined4 *)(pcVar8 + 8);
        uVar6 = *(undefined4 *)(pcVar8 + 0xc);
        pcVar8 = pcVar8 + 0x10;
        *(undefined4 *)puVar9 = uVar3;
        *(undefined4 *)((int)puVar9 + 4) = uVar4;
        *(undefined4 *)((int)puVar9 + 8) = uVar5;
        *(undefined4 *)((int)puVar9 + 0xc) = uVar6;
        puVar9 = (undefined1 *)((int)puVar9 + 0x10);
      } while (pcVar8 != "[BTCoex], switchband_notify ---  switch to 2G\n");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf,param_4);
      }
      FUN_0010493e(param_1,3);
    }
    else {
      pcVar8 = gl_btc_trace_buf;
      pcVar2 = "[BTCoex], switchband_notify ---  switch to 2G\n";
      do {
        pcVar10 = pcVar2;
        pcVar7 = pcVar8;
        uVar3 = *(undefined4 *)(pcVar10 + 4);
        uVar4 = *(undefined4 *)(pcVar10 + 8);
        uVar5 = *(undefined4 *)(pcVar10 + 0xc);
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar10;
        *(undefined4 *)(pcVar7 + 4) = uVar3;
        *(undefined4 *)(pcVar7 + 8) = uVar4;
        *(undefined4 *)(pcVar7 + 0xc) = uVar5;
        pcVar8 = pcVar7 + 0x10;
        pcVar2 = pcVar10 + 0x10;
      } while (pcVar10 + 0x10 != " switch to 2G\n");
      uVar3 = *(undefined4 *)(pcVar10 + 0x14);
      uVar4 = *(undefined4 *)(pcVar10 + 0x18);
      pcVar8[0] = ' ';
      pcVar8[1] = 's';
      pcVar8[2] = 'w';
      pcVar8[3] = 'i';
      *(undefined4 *)(pcVar7 + 0x14) = uVar3;
      *(undefined4 *)(pcVar7 + 0x18) = uVar4;
      cVar1 = pcVar10[0x1e];
      *(undefined2 *)(pcVar7 + 0x1c) = *(undefined2 *)(pcVar10 + 0x1c);
      pcVar7[0x1e] = cVar1;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf,param_4);
      }
      ex_halbtc8821c1ant_scan_notify(param_1,2);
    }
    *(undefined1 *)(param_1 + 0x53e) = 0;
  }
  return;
}
