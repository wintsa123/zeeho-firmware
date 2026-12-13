// 功能：功能未能确认；可见对 __android_log_print、CsrBtBdAddrEq 的调用。
// 名称：avrcp_get_status
// 地址：0x10bfa0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_get_status(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar5 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"avrcp stack not start");
    }
  }
  else if (param_1 != 0) {
    iVar7 = avrcpInstData + 0x290;
    iVar6 = 0;
    do {
      iVar3 = CsrBtBdAddrEq(param_1,iVar7);
      if (iVar3 != 0) {
        cVar1 = *(char *)(iVar6 * 0xac + iVar5 + 0x19);
        if (cVar1 != '\0') {
          if (cVar1 == '\x01') {
            uVar4 = 3;
          }
          else {
            uVar4 = 2;
          }
          goto LAB_0010bfde;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 8;
    } while (iVar6 != 3);
  }
  uVar4 = 1;
LAB_0010bfde:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
