// 功能：功能未能确认；可见对 __android_log_print、CsrBtCml2caDisconnectReq_struct 的调用。
// 名称：csrBtHidd_do_disconnect
// 地址：0x14bf1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void csrBtHidd_do_disconnect(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  if (g_hiddmaininst != 0) {
    if (*(int *)(g_hiddmaininst + 0x48) == 0) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        if (iVar3 == __stack_chk_guard) {
          pcVar2 = "hid profile disconnect fail";
          iVar3 = __stack_chk_guard;
LAB_000dff8c:
          __android_log_print(6,&DAT_002fd634,pcVar2,iVar3);
          return;
        }
        goto LAB_0014bfc6;
      }
    }
    else if (*(int *)(g_hiddmaininst + 0x84) == 6) {
      if (*(int *)(g_hiddmaininst + 100) != 0) {
        CsrBtCml2caDisconnectReq_struct(*(int *)(g_hiddmaininst + 100),0);
        if (iVar3 == __stack_chk_guard) {
          CsrBtCmPutMessageDownstream();
          return;
        }
        goto LAB_0014bfc6;
      }
    }
    else {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        if (iVar3 == __stack_chk_guard) {
          pcVar2 = "hid profile disconnect fail,state:0x%x";
          iVar3 = *(int *)(g_hiddmaininst + 0x84);
          goto LAB_000dff8c;
        }
        goto LAB_0014bfc6;
      }
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0014bfc6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
