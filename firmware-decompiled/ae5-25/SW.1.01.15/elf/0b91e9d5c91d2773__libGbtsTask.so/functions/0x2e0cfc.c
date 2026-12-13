// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattStdCfmSend 的调用。
// 名称：CsrBtGattSetEventMaskReqHandler
// 地址：0x2e0cfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSetEventMaskReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_74;
  undefined4 local_70;
  undefined2 local_6c [2];
  undefined4 local_68;
  int local_1c;

  iVar3 = *(int *)(param_1 + 0xc);
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,iVar3 + 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar4 = *(uint *)(iVar3 + 8);
    if ((uVar4 & 0xffffffc0) == 0) {
      CsrBtGattStdCfmSend(0x8031,*(undefined4 *)(iVar3 + 4),0,0x2e);
      if (((uVar4 & 1) != 0) && ((*(uint *)(iVar1 + 0x44) & 1) == 0)) {
        local_6c[0] = 0;
        local_68 = *(undefined4 *)(iVar1 + 8);
        CsrCmnListIterate(param_1 + 0x40,&DAT_002dd4f5,local_6c);
      }
      if (((uVar4 & 0x10) != 0) && (-1 < *(int *)(iVar1 + 0x44) << 0x1b)) {
        CsrBtGattScanRspStatusIndSend(*(undefined4 *)(iVar3 + 4),*(undefined1 *)(param_1 + 0xb2));
      }
      if ((uVar4 & 0x20) != 0) {
        local_70 = *(undefined4 *)(iVar3 + 4);
        local_74 = param_1;
        CsrCmnListIterate(param_1 + 0x40,&DAT_002e04cd,&local_74);
      }
      *(uint *)(iVar1 + 0x44) = uVar4;
      uVar2 = 1;
    }
    else {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"%s %d","CsrBtGattSetEventMaskReqHandler",0x134a);
      }
      CsrBtGattStdCfmSend(0x8031,*(undefined4 *)(iVar3 + 4),1,0x2e);
      uVar2 = 1;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
