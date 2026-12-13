// 功能：发送 dm_acl_opened_ind。
// 名称：send_dm_acl_opened_ind
// 地址：0x2604a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_dm_acl_opened_ind(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar3 = memset(__s,0,0x24);
  uVar1 = *(undefined2 *)(param_1 + 4);
  *puVar3 = 0x354;
  puVar3[0x11] = uVar1;
  tbdaddr_copy(puVar3 + 2,param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  *(char *)(puVar3 + 0xc) = (char)param_2;
  *(undefined4 *)(puVar3 + 10) = uVar6;
  iVar4 = dm_acl_is_ble(param_1);
  if (iVar4 != 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x34);
    puVar3[8] = puVar3[8] | 8;
    if (puVar5 != (undefined4 *)0x0) {
      uVar6 = puVar5[1];
      *(undefined4 *)(puVar3 + 0xd) = *puVar5;
      *(undefined4 *)(puVar3 + 0xf) = uVar6;
    }
  }
  if (*(short *)(param_1 + 0x1a) < 0) {
    puVar3[8] = puVar3[8] | 1;
  }
  DM_SendMessageAMphandle(puVar3);
  iVar4 = __stack_chk_guard;
  if ((*(ushort *)(param_1 + 0x1c) & 0xf0) == 0) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar3 = 0x346;
    tbdaddr_copy(puVar3 + 2,param_1 + 8);
    iVar2 = __stack_chk_guard;
    *(bool *)(puVar3 + 8) = param_2 == 0;
    if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    DM_SendMessageAMphandle(puVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
