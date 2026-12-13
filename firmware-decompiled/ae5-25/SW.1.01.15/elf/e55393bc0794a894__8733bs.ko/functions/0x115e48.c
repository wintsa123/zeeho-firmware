// 功能：功能未能确认；可见对 builtin_strncpy、printk 的调用。
// 名称：rtw_btc_ex_periodical
// 地址：0x115e48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_periodical(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;

  pcVar7 = "[BTCoex], ============== Periodical ==============\n";
  pcVar1 = gl_btc_trace_buf;
  do {
    pcVar6 = pcVar1;
    uVar2 = *(undefined4 *)pcVar7;
    uVar3 = *(undefined4 *)(pcVar7 + 4);
    uVar4 = *(undefined4 *)(pcVar7 + 8);
    uVar5 = *(undefined4 *)(pcVar7 + 0xc);
    pcVar7 = pcVar7 + 0x10;
    *(undefined4 *)pcVar6 = uVar2;
    *(undefined4 *)(pcVar6 + 4) = uVar3;
    *(undefined4 *)(pcVar6 + 8) = uVar4;
    *(undefined4 *)(pcVar6 + 0xc) = uVar5;
    pcVar1 = pcVar6 + 0x10;
  } while (pcVar7 != "==\n");
  builtin_strncpy(pcVar6 + 0x10,"==\n",4);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,in_r3);
  }
  return;
}
