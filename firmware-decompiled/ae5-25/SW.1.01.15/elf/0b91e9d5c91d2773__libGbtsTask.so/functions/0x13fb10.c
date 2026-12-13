// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：FUN_0013fb10
// 地址：0x13fb10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013fb10(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"\n[PAIRING] - Pairing with %s (%04X:%02X:%06X/%X)",
                        param_1 + 0x92,*(undefined2 *)(param_1 + 0x7e),
                        *(undefined1 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x78),
                        *(undefined4 *)(param_1 + 0x68));
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar4 = 0x1a;
  iVar3 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(puVar4 + 4) = uVar5;
  *(undefined1 *)(puVar4 + 6) = 0;
  *(undefined4 *)(puVar4 + 8) = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x6d);
  *(undefined1 *)((int)puVar4 + 0x15) = 0;
  *(undefined1 *)(puVar4 + 0xb) = 1;
  *(undefined1 *)(puVar4 + 10) = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102);
  return;
}
