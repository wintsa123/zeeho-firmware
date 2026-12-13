// 功能：发送 dm_sm_io_capability_response_ind。
// 名称：send_dm_sm_io_capability_response_ind
// 地址：0x26afd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_dm_sm_io_capability_response_ind(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  bool bVar7;
  undefined1 uStack_24;
  undefined1 auStack_23 [7];
  int local_1c;

  local_1c = __stack_chk_guard;
  puVar2 = (undefined1 *)sm_acl_from_pairing();
  bVar7 = -1 < (int)((uint)*(ushort *)(puVar2 + 0x1a) << 0x1f);
  if (bVar7) {
    iVar4 = 4;
    puVar2 = &uStack_24;
  }
  else {
    iVar4 = 1;
  }
  puVar5 = &uStack_24;
  if (bVar7) {
    puVar5 = auStack_23;
    uVar6 = 3;
  }
  else {
    uVar6 = 2;
    puVar2 = puVar5;
  }
  CsrBtMemCpyUnpack(puVar2,param_1 + iVar4 * 2 + 0x3e,4);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  *puVar3 = 0x3cb;
  iVar4 = sm_acl_from_pairing(param_1);
  tbdaddr_copy(puVar3 + 2,iVar4 + 8);
  *(undefined1 *)(puVar3 + 10) = puVar5[1];
  *(undefined1 *)((int)puVar3 + 0x15) = puVar5[2];
  uVar1 = puVar5[3];
  puVar3[0xc] = uVar6;
  *(undefined1 *)(puVar3 + 0xb) = uVar1;
  uVar6 = *(undefined2 *)(puVar5 + 5);
  *(undefined4 *)(puVar3 + 8) = 1;
  puVar3[0xd] = uVar6;
  DM_SendMessageAMphandle(puVar3);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
