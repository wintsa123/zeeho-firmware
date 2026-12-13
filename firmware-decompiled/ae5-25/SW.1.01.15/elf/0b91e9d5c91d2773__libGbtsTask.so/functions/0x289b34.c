// 功能：构造 change_local_name 消息，在发送分支投递到调度队列。
// 名称：dm_hci_change_local_name
// 地址：0x289b34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_change_local_name(char *param_1,undefined4 *param_2)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 *__s_00;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"dm_hci_change_local_name sz_name is null");
        return;
      }
      goto LAB_00289c54;
    }
  }
  else {
    uVar11 = 0;
    __s = (void *)CsrPmemAlloc(0x24);
    puVar2 = memset(__s,0,0x24);
    *puVar2 = 0xc13;
    sVar3 = strlen(param_1);
    uVar4 = sVar3 & 0xffff;
    uVar9 = 0;
    if (0xf6 < uVar4) {
      uVar4 = 0xf7;
    }
    do {
      __s_00 = (undefined4 *)CsrPmemAlloc(0x20);
      *(undefined4 **)(puVar2 + (uVar11 & 0xff) * 2 + 2) = __s_00;
      if (uVar4 - uVar9 < 0x20) {
        memset(__s_00,0,0x20);
        memcpy(*(void **)(puVar2 + (uVar11 & 0xff) * 2 + 2),param_1 + uVar9,uVar4 - uVar9);
      }
      else {
        pcVar8 = param_1 + uVar9;
        uVar10 = *(undefined4 *)(pcVar8 + 4);
        uVar5 = *(undefined4 *)(pcVar8 + 8);
        uVar7 = *(undefined4 *)(pcVar8 + 0xc);
        *__s_00 = *(undefined4 *)pcVar8;
        __s_00[1] = uVar10;
        __s_00[2] = uVar5;
        __s_00[3] = uVar7;
        uVar10 = *(undefined4 *)(pcVar8 + 0x14);
        uVar5 = *(undefined4 *)(pcVar8 + 0x18);
        uVar7 = *(undefined4 *)(pcVar8 + 0x1c);
        __s_00[4] = *(undefined4 *)(pcVar8 + 0x10);
        __s_00[5] = uVar10;
        __s_00[6] = uVar5;
        __s_00[7] = uVar7;
      }
      uVar11 = uVar11 + 1;
      uVar9 = uVar9 + 0x20 & 0xffff;
    } while (uVar9 <= uVar4);
    if (param_2 == (undefined4 *)0x0) {
      if (iVar1 == __stack_chk_guard) {
        CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
        return;
      }
      goto LAB_00289c54;
    }
    *param_2 = puVar2;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00289c54:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
