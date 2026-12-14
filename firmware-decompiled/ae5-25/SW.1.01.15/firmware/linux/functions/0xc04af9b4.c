// 功能：检查带缓冲页的脏与回写状态：先清零 *dirty 和 *writeback，断定页已锁定；从页标志取回写状态位置，再遍历页上所有 buffer_head，遇到带脏标志(位 1)的 buffer 置 *dirty=1，遇到带锁/回写标志的置 *writeback=1，结果供写回前检查阈值使用。
// 名称：buffer_check_dirty_writeback
// 地址：0xc04af9b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void buffer_check_dirty_writeback(uint *param_1,undefined1 *param_2,undefined1 *param_3)

{
  code *pcVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;

  *param_2 = 0;
  *param_3 = 0;
  if ((param_1[5] & 1) == 0) {
    puVar2 = param_1;
  }
  else {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  if (-1 < (int)(*puVar2 << 0x1f)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04afa04);
    (*pcVar1)();
  }
  if (-1 < (int)(*param_1 << 0x14)) {
    return;
  }
  *param_3 = (char)((*param_1 & 0x3fff) >> 0xd);
  if (-1 < (int)(*param_1 << 0x14)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04afa08);
    (*pcVar1)();
  }
  piVar4 = (int *)param_1[7];
  piVar3 = piVar4;
  do {
    if (*piVar3 << 0x1d < 0) {
      *param_3 = 1;
    }
    if (*piVar3 << 0x1e < 0) {
      *param_2 = 1;
    }
    piVar3 = (int *)piVar3[1];
  } while (piVar4 != piVar3);
  return;
}
