// 功能：功能未能确认；可见对 CsrMemDup、DM_SendMessage 的调用。
// 名称：dm_sm_handle_register_outgoing_req
// 地址：0x2687fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_register_outgoing_req(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;

  iVar3 = __stack_chk_guard;
  iVar4 = FUN_002686cc(param_1 + 8,param_1 + 0x10,*(undefined2 *)(param_1 + 0x18));
  puVar5 = (undefined2 *)CsrMemDup(param_1,0x1c);
  uVar1 = *(undefined2 *)(iVar4 + 8);
  uVar2 = *(undefined2 *)(iVar4 + 6);
  bVar6 = iVar3 != __stack_chk_guard;
  *puVar5 = 0x3d7;
  puVar5[0xc] = uVar1;
  puVar5[5] = uVar2;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage();
  return;
}
