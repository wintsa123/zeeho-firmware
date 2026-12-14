// 功能：实现 rtw_btc_ex_scan_notify：解析输入并执行相应处理流程；调用 notify、printk、FUN_0010ed2c、FUN_00110130、snprintf，使用字符串 "[BTCoex], SCAN START notify (5G) "，根据条件分支处理，包含循环遍历。
// 名称：rtw_btc_ex_scan_notify
// 地址：0x1142d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_scan_notify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;

  if ((*(uint *)(param_1 + 0x30c) & 0xffff00) == 0) {
    *(undefined1 *)(param_1 + 0xd0) = 0;
    if (*(char *)(*(int *)(param_1 + 0x2f4) + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,3,1,*(code **)(param_1 + 0x3a4),param_4);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,3,1);
    }
    if (param_2 == 3) {
      pcVar6 = "[BTCoex], SCAN START notify (5G)\n";
      puVar5 = gl_btc_trace_buf;
      do {
        uVar1 = *(undefined4 *)pcVar6;
        uVar2 = *(undefined4 *)(pcVar6 + 4);
        uVar3 = *(undefined4 *)(pcVar6 + 8);
        uVar4 = *(undefined4 *)(pcVar6 + 0xc);
        pcVar6 = pcVar6 + 0x10;
        *(undefined4 *)puVar5 = uVar1;
        *(undefined4 *)(puVar5 + 4) = uVar2;
        *(undefined4 *)(puVar5 + 8) = uVar3;
        *(undefined4 *)(puVar5 + 0xc) = uVar4;
        puVar5 = puVar5 + 0x10;
      } while (pcVar6 != "\n");
      puVar5[0] = '\n';
      puVar5[1] = '\0';
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010ed2c(param_1,1,4);
      FUN_00110130(param_1,1);
    }
    else if ((param_2 - 1U & 0xff) < 2) {
      pcVar6 = "[BTCoex], SCAN START notify (2G)\n";
      puVar5 = gl_btc_trace_buf;
      do {
        uVar1 = *(undefined4 *)pcVar6;
        uVar2 = *(undefined4 *)(pcVar6 + 4);
        uVar3 = *(undefined4 *)(pcVar6 + 8);
        uVar4 = *(undefined4 *)(pcVar6 + 0xc);
        pcVar6 = pcVar6 + 0x10;
        *(undefined4 *)puVar5 = uVar1;
        *(undefined4 *)(puVar5 + 4) = uVar2;
        *(undefined4 *)(puVar5 + 8) = uVar3;
        *(undefined4 *)(puVar5 + 0xc) = uVar4;
        puVar5 = puVar5 + 0x10;
      } while (pcVar6 != "\n");
      puVar5[0] = '\n';
      puVar5[1] = '\0';
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      *(undefined1 *)(param_1 + 0xfe) = 1;
      FUN_0010ed2c(param_1,1,3);
      FUN_00110130(param_1,0);
    }
    else {
      (**(code **)(param_1 + 0x3c4))(param_1,0x2b,param_1 + 0x278);
      snprintf(gl_btc_trace_buf,100,"[BTCoex], SCAN FINISH notify (Scan-AP = %d)\n",
               *(int *)(param_1 + 0x278));
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      *(undefined1 *)(param_1 + 0xfe) = 0;
      FUN_00110130(param_1,2);
    }
  }
  return;
}
