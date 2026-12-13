// 功能：功能未能确认；可见对 __android_log_print、CsrBtScDbRead 的调用。
// 名称：CsrBtScEncryptionReqHandler
// 地址：0x18742c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScEncryptionReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_d8 [8];
  char local_d0;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (*(char *)(param_1 + 2) != '\x01') {
      uVar4 = 0;
      goto LAB_00187450;
    }
  }
  else {
    __android_log_print(4,&DAT_002fd634,"GocBtScEncryptionReqHandler state:%d",
                        *(undefined1 *)(param_1 + 2));
    if (*(char *)(param_1 + 2) != '\x01') {
      uVar4 = 0;
      goto LAB_00187450;
    }
  }
  uVar4 = 1;
  iVar6 = *(int *)(param_1 + 0x10);
  uVar1 = *(undefined2 *)(iVar6 + 2);
  puVar5 = (undefined4 *)(iVar6 + 8);
  *(undefined1 *)((int)param_1 + 0x141) = 1;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 2) = 6;
  *(undefined1 *)((int)param_1 + 0x113) = 4;
  uVar3 = *(undefined4 *)(iVar6 + 0xc);
  *(undefined4 *)(param_1 + 0x24) = *puVar5;
  *(undefined4 *)(param_1 + 0x26) = uVar3;
  iVar2 = CsrBtScDbRead(puVar5,auStack_d8);
  if ((iVar2 == 0) || (local_d0 == '\0')) {
    *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(iVar6 + 4);
    CsrBtCmScDmAuthenticateReq(*puVar5,*(undefined4 *)(iVar6 + 0xc));
  }
  else {
    CsrBtCmScDmEncryptionReq
              (*(undefined2 *)(iVar6 + 2),*puVar5,*(undefined4 *)(iVar6 + 0xc),
               *(undefined1 *)(iVar6 + 4));
  }
LAB_00187450:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
