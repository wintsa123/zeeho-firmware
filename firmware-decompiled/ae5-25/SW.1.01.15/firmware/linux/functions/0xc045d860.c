// 功能：功能未能确认；可见对 delayacct_end 的调用。
// 名称：__delayacct_blkio_end
// 地址：0xc045d860
// 组件：Linux
// 反编译器：Ghidra 12.2

void __delayacct_blkio_end(void)

{
  int *piVar1;
  undefined1 uStack00000000;

  piVar1 = *(int **)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x448);
  if (*piVar1 << 0x1f < 0) {
    delayacct_end(piVar1 + 2,piVar1 + 6,piVar1 + 9);
    return;
  }
  delayacct_end(piVar1 + 2,piVar1 + 4,piVar1 + 8);
  return;
}
