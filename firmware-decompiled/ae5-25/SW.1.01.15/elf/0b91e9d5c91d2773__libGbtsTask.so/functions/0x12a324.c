// 功能：功能未能确认；可见对 __android_log_print、ap_send_second_hangup 的调用。
// 名称：clccok_numberlist_rehandle
// 地址：0x12a324
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void clccok_numberlist_rehandle(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar7 = hfAppInstData;
  if (hfAppInstData == 0) goto LAB_0012a398;
  iVar2 = ap_is_log_enable();
  if (iVar2 == 0) {
    iVar2 = param_1 << 2;
    iVar5 = param_1 << 6;
LAB_0012a34c:
    iVar3 = ap_is_log_enable();
  }
  else {
    iVar3 = get_log_level();
    iVar2 = param_1 * 4;
    iVar5 = param_1 * 0x40;
    if (iVar3 < 2) goto LAB_0012a34c;
    iVar3 = iVar7 + param_1 * 0x3b0;
    __android_log_print(4,&DAT_002fd634,"current_esixt:%d,second_esixt:%d,third_esixt:%d",
                        *(undefined1 *)(iVar3 + 0x1ab),*(undefined1 *)(iVar3 + 0x1f0),
                        *(undefined1 *)(iVar3 + 0x235));
    iVar3 = ap_is_log_enable();
  }
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    iVar3 = iVar7 + ((iVar5 - iVar2) - param_1) * 0x10;
    __android_log_print(4,&DAT_002fd634,"clccok_numberlist_rehandle:%d,%d,%d",
                        *(undefined1 *)(iVar3 + 0x1a7),*(undefined1 *)(iVar3 + 0x1ec),
                        *(undefined1 *)(iVar3 + 0x231));
  }
  iVar3 = iVar7 + ((iVar5 - iVar2) - param_1) * 0x10;
  if (*(char *)(iVar3 + 0x1a7) == '\x01') {
    pcVar6 = (char *)(iVar3 + 0x167);
    ap_send_second_hangup(iVar3 + 8,pcVar6);
    sVar4 = strlen(pcVar6);
    memset(pcVar6,0,sVar4);
    *(undefined1 *)(iVar3 + 0x1a7) = 0;
  }
  iVar3 = iVar7 + ((iVar5 - iVar2) - param_1) * 0x10;
  if (*(char *)(iVar3 + 0x1ec) == '\x01') {
    pcVar6 = (char *)(iVar3 + 0x1ac);
    ap_send_second_hangup(iVar3 + 8,pcVar6,2);
    sVar4 = strlen(pcVar6);
    memset(pcVar6,0,sVar4);
    *(undefined1 *)(iVar3 + 0x1ec) = 0;
    *(undefined1 *)(iVar3 + 0x1f0) = 0;
  }
  iVar7 = iVar7 + ((iVar5 - iVar2) - param_1) * 0x10;
  if (*(char *)(iVar7 + 0x231) == '\x01') {
    pcVar6 = (char *)(iVar7 + 0x1f1);
    ap_send_second_hangup(iVar7 + 8,pcVar6,3);
    sVar4 = strlen(pcVar6);
    memset(pcVar6,0,sVar4);
    *(undefined1 *)(iVar7 + 0x231) = 0;
    *(undefined1 *)(iVar7 + 0x235) = 0;
  }
LAB_0012a398:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
