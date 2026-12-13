// 功能：发送 dm_common_ind。
// 名称：send_dm_common_ind
// 地址：0x26ac28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_dm_common_ind(undefined2 param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar3 = memset(__s,0,0x1c);
  *(undefined4 *)(puVar3 + 8) = 1;
  *puVar3 = param_1;
  tbdaddr_copy(puVar3 + 2,param_2);
  iVar2 = __stack_chk_guard;
  puVar3[0xc] = param_3 | 2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar3);
  return;
}
