// 功能：启用 SecurityControl。
// 名称：enableSecurityControl
// 地址：0x11a9c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void enableSecurityControl(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  pcVar3 = (char *)CsrPmemAlloc(0x19);
  builtin_strncpy(pcVar3,"Testing Security Control",0x19);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar4 = 0xf;
  *(undefined1 *)(puVar4 + 1) =
       *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2b);
  uVar1 = *(undefined1 *)(param_1 + 0xc0);
  *(char **)(puVar4 + 4) = pcVar3;
  puVar4[2] = 4;
  *(undefined1 *)((int)puVar4 + 3) = uVar1;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
  return;
}
