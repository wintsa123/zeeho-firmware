// 功能：功能未能确认；可见对 CsrUtf82Ucs2ByteString、CsrBtObexUtilAddApplicationParametersHeaderField 的调用。
// 名称：CsrBtMapcGetMessageReqHandler
// 地址：0x1557b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetMessageReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 local_38;
  undefined4 local_34;
  char local_30 [4];
  undefined4 local_2c;
  undefined1 local_28;
  int local_24;

  local_38 = 0;
  local_24 = __stack_chk_guard;
  local_2c = 0x150d0b;
  local_28 = 0;
  local_34 = CsrUtf82Ucs2ByteString(*(undefined4 *)(param_2 + 4));
  local_30[0] = *(char *)(param_2 + 8);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,0,10,1,local_30);
  local_30[0] = *(char *)(param_2 + 9);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,uVar1,0x14,1,local_30);
  if (*(char *)(param_2 + 10) != -1) {
    local_30[0] = *(char *)(param_2 + 10);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,uVar1,0x15,1,local_30);
  }
  *(undefined1 *)(param_1 + 0x31) = 0xfe;
  CsrPmemFree(*(undefined4 *)(param_2 + 4));
  if (*(char *)(param_2 + 0xb) == '\0') {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x5a) = uVar2;
  ObexUtilGetRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_2c,"x-bt/message",&local_34,0,uVar1,&local_38,0,
             0,uVar2,&DAT_00154789,0);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
