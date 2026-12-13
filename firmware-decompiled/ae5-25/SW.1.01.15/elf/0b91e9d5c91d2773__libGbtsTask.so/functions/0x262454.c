// 功能：功能未能确认；可见对 LYM_Set_BT_Version_CFM、sm_init 的调用。
// 名称：LYM_ULP_Interrogate_Controller
// 地址：0x262454
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_ULP_Interrogate_Controller(void)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  if ((LYMCB._26_2_ & 0x100) != 0) {
    LYM_Set_BT_Version_CFM(0);
    return;
  }
  sm_init();
  puVar2 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar2 + 1) = 0x10;
  *puVar2 = 0x2002;
  send_to_hci();
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 2) = 1;
  *(undefined1 *)(puVar2 + 1) = 0x10;
  *puVar2 = 0xc6d;
  send_to_hci();
  LYMCB._26_2_ = LYMCB._26_2_ | 0x100;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
