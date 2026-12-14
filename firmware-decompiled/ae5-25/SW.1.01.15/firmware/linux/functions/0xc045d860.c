// 功能：结束阻塞 IO 延迟统计：若 delays 标志开启，则调用 delayacct_end 更新 blkio 延迟总量/计数以及 swapin/io 等待等字段。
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
