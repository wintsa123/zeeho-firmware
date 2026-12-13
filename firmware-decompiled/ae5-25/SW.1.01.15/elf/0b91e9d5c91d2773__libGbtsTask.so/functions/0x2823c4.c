// 功能：功能未能确认；可见对 rfc_find_chan_by_id、CsrPmemAlloc 的调用。
// 名称：rfc_handle_portneg_rsp
// 地址：0x2823c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_portneg_rsp(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 2));
  if (*(int *)(param_1 + 8) != 0) {
    puVar3 = (undefined1 *)CsrPmemAlloc(0xc);
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 7);
    puVar3[1] = 0;
    *puVar3 = uVar1;
    uVar4 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(puVar3 + 6) = uVar4;
    *(undefined2 *)(puVar3 + 10) = *(undefined2 *)(param_2 + 0xc);
    *(undefined1 **)(*(int *)(param_1 + 8) + 0x58) = puVar3;
    FUN_0028103c(param_1,1);
    CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 8) + 0x58));
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x58) = 0;
    if (*(int *)(*(int *)(param_1 + 8) + 0x54) != 0) {
      if (iVar2 == __stack_chk_guard) {
        crank_channel_fsm(param_1,0,10);
        return;
      }
      goto LAB_0028244c;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0028244c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
