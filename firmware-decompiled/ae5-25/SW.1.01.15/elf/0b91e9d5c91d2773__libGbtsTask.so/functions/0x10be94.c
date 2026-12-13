// 功能：功能未能确认；可见对 __android_log_print、CsrBtBdAddrEq 的调用。
// 名称：avrcp_get_avrcp_status_by_addr
// 地址：0x10be94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_get_avrcp_status_by_addr(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar4 = avrcpInstData;
  iVar5 = 0;
  iVar6 = avrcpInstData + 0x290;
  iVar7 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"avrcp stack not start");
      uVar2 = 0;
      goto LAB_0010beda;
    }
  }
  else {
    do {
      iVar3 = CsrBtBdAddrEq(param_1,iVar6);
      if ((iVar3 != 0) && (*(char *)(iVar7 + 0x19) == '\x02')) {
        uVar2 = *(undefined1 *)(iVar5 * 0xac + iVar4 + 0xbb);
        goto LAB_0010beda;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 8;
      iVar7 = iVar7 + 0xac;
    } while (iVar5 != 3);
  }
  uVar2 = 0;
LAB_0010beda:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
