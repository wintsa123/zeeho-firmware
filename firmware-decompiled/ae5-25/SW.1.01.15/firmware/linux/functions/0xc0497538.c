// 功能：通用管道缓冲区 steal 实现：对 buf->page 加锁并核对页引用计数，确认页可独占后返回 0 表示可直接移走，锁页或计数不满足时返回 1 失败。
// 名称：generic_pipe_buf_steal
// 地址：0xc0497538
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_pipe_buf_steal(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte in_Q;

  puVar1 = (uint *)*param_2;
  if ((int)(puVar1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(puVar1[5] - 1);
  }
  else {
    puVar3 = puVar1;
  }
  if (puVar3[4] != 1) {
    return 1;
  }
  uVar2 = puVar1[5];
  iVar4 = uVar2 << 0x1f;
  if (iVar4 < 0) {
    puVar3 = (uint *)(uVar2 - 1);
  }
  else {
    puVar3 = puVar1;
  }
  disableIRQinterrupts();
  uVar5 = *puVar3;
  *puVar3 = uVar5 | 1;
  if ((~uVar5 & 1) == 0) {
    __lock_page(puVar1,(uint)(byte)((iVar4 < 0) << 4 | (iVar4 == 0) << 3 | ((uVar2 & 2) != 0) << 2 |
                                   in_Q) << 0x1b);
    return 0;
  }
  return 0;
}
