// 功能：实现 CsrBtCmDmHciQosSetupCompleteHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmDmLocalQueueHandler、dm_hci_qos_setup_req，使用字符串 "&&&&&&&&&& BtCmDmHciQosSetupCompleteHandler n…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmDmHciQosSetupCompleteHandler
// 地址：0x19ffcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciQosSetupCompleteHandler(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int local_20;
  int local_1c;

  iVar4 = *param_1;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),&local_20);
  if (local_20 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,
                          "&&&&&&&&&& BtCmDmHciQosSetupCompleteHandler not found acl connection %p, house cleaning"
                          ,local_20);
    }
    CsrBtCmDmLocalQueueHandler();
  }
  else {
    *(undefined1 *)(local_20 + 0x6c) = *(undefined1 *)(iVar4 + 0x11);
    uVar3 = *(uint *)(iVar4 + 0x1c);
    uVar1 = *(undefined4 *)(iVar4 + 0x18);
    uVar2 = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(local_20 + 0x4c) = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(local_20 + 0x50) = uVar1;
    *(uint *)(local_20 + 0x54) = uVar3;
    *(undefined4 *)(local_20 + 0x58) = uVar2;
    if ((uVar3 < 0x222e) && (*(char *)(iVar4 + 4) == '\0')) {
      if (*(char *)(local_20 + 0x79) == '\0') {
        *(undefined1 *)(local_20 + 0x79) = 1;
        dm_hci_qos_setup_req((undefined4 *)(iVar4 + 8),0,1,0,0,25000,25000,0);
      }
    }
    else if (*(short *)(local_20 + 0x6a) != -1) {
      *(undefined2 *)(local_20 + 0x6a) = 0xffff;
      CsrBtCmDmLocalQueueHandler();
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
