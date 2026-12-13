// 功能：功能未能确认；可见对 CsrMemDup、DM_SendMessage 的调用。
// 名称：dm_sm_handle_register_req
// 地址：0x2687a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_register_req(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;

  iVar3 = __stack_chk_guard;
  iVar4 = FUN_002686cc(param_1 + 6,0,*(undefined2 *)(param_1 + 0xc));
  *(undefined1 *)(iVar4 + 0xc) = *(undefined1 *)(param_1 + 10);
  puVar5 = (undefined2 *)CsrMemDup(param_1,0xe);
  uVar1 = *(undefined2 *)(iVar4 + 8);
  uVar2 = *(undefined2 *)(iVar4 + 6);
  bVar6 = iVar3 != __stack_chk_guard;
  *puVar5 = 0x3d5;
  puVar5[6] = uVar1;
  puVar5[4] = uVar2;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage();
  return;
}
