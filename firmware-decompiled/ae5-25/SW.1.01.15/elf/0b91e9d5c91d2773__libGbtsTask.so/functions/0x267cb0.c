// 功能：实现 dm_sm_hci_read_local_oob_extended_data_cc：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、CsrMemDup、ap_is_log_enable、get_log_level，使用字符串 "dm_sm_hci_read_local_oob_extended_data_cc nul…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_sm_hci_read_local_oob_extended_data_cc
// 地址：0x267cb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_read_local_oob_extended_data_cc
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               char param_5)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar2 = memset(__s,0,0x1c);
  *(char *)(puVar2 + 4) = param_5;
  *puVar2 = 0x3e2;
  *(undefined1 *)((int)puVar2 + 9) = 3;
  *(undefined4 *)(puVar2 + 2) = 0;
  if (param_5 == '\0') {
    uVar3 = CsrMemDup(param_1,0x10);
    *(undefined4 *)(puVar2 + 6) = uVar3;
    uVar3 = CsrMemDup(param_2,0x10);
    *(undefined4 *)(puVar2 + 8) = uVar3;
    uVar3 = CsrMemDup(param_3,0x10);
    *(undefined4 *)(puVar2 + 10) = uVar3;
    iVar4 = CsrMemDup(param_4,0x10);
    *(int *)(puVar2 + 0xc) = iVar4;
    if (((*(int *)(puVar2 + 6) == 0) || (*(int *)(puVar2 + 8) == 0)) ||
       (*(int *)(puVar2 + 10) == 0 || iVar4 == 0)) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"dm_sm_hci_read_local_oob_extended_data_cc null");
      }
      if (*(int *)(puVar2 + 6) != 0) {
        CsrPmemFree();
      }
      if (*(int *)(puVar2 + 8) != 0) {
        CsrPmemFree();
      }
      if (*(int *)(puVar2 + 10) != 0) {
        CsrPmemFree();
      }
      if (*(int *)(puVar2 + 0xc) != 0) {
        CsrPmemFree();
      }
      *(undefined1 *)(puVar2 + 4) = 7;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_dm_sm_common(puVar2,0);
  return;
}
