// 功能：功能未能确认；可见对 CsrPmemAlloc、scAppInitInstanceData 的调用。
// 名称：CsrBtScAppInit
// 地址：0x13f854
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAppInit(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  pcVar2 = (char *)CsrPmemAlloc(800);
  *param_1 = pcVar2;
  g_local_instData = pcVar2;
  scAppInitInstanceData();
  if (((*pcVar2 == '\x04') && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
     (iVar3 = get_log_level(), 1 < iVar3)) {
    if (iVar1 == __stack_chk_guard) {
      __android_log_print(4,&DAT_002fd634,"read local oob");
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
