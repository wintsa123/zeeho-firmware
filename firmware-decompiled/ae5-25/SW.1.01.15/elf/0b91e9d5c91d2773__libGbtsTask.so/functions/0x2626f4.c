// 功能：功能未能确认；可见对 CsrPmemAlloc、send_to_hci 的调用。
// 名称：FUN_002626f4
// 地址：0x2626f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002626f4(undefined1 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  uVar3 = (uint)DAT_0047f360;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 1) = param_1;
  *puVar2 = 0xc1a;
  if ((int)(uVar3 << 0x1d) < 0) {
    *(undefined1 *)(puVar2 + 2) = 1;
  }
  if ((uVar3 & 10) == 8) {
    *(byte *)(puVar2 + 2) = *(byte *)(puVar2 + 2) | 2;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    *(undefined1 *)(puVar2 + 2) = 3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci();
  return;
}
