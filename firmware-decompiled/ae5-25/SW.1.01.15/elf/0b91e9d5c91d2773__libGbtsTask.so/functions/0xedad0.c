// 功能：读取 pair_list_index_arry。
// 名称：read_pair_list_index_arry
// 地址：0xedad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_pair_list_index_arry(void *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  size_t __n;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  pcVar4 = memset(pvVar3,0,iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 << 2);
  iVar2 = ap_get_max_pair_list();
  pvVar3 = memset(pvVar3,0,iVar2 << 2);
  iVar2 = ap_get_max_pair_list();
  config_read("pairlistindex",pcVar4,iVar2 * 3);
  uVar5 = ap_get_max_pair_list();
  if (pcVar4 == (char *)0x0) {
    __n = 0;
    iVar2 = 0;
  }
  else {
    __n = 0;
    iVar2 = 0;
    if (*pcVar4 != '\0') {
      iVar2 = FUN_000eae18(pcVar4,pvVar3,uVar5);
      __n = iVar2 << 2;
    }
  }
  memcpy(param_1,pvVar3,__n);
  CsrPmemFree(pcVar4);
  CsrPmemFree(pvVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
