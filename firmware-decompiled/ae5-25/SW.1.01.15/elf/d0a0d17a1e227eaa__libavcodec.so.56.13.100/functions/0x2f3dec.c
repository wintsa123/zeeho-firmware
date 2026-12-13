// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：FUN_002f3dec
// 地址：0x2f3dec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f3dec(int param_1)

{
  snprintf(*(char **)(*(int *)(param_1 + 0x254) + 0x29c),0x100,
           "in:%d out:%d type:%d q:%d itex:%d ptex:%d mv:%d misc:%d fcode:%d bcode:%d mc-var:%lld var:%lld icount:%d skipcount:%d hbits:%d;\n"
           ,*(int *)(**(int **)(param_1 + 0x720) + 0xa4),
           *(int *)(**(int **)(param_1 + 0x720) + 0xa0),*(int *)(param_1 + 0x7a8),
           *(int *)(*(int *)(param_1 + 0x640) + 0xa8),*(int *)(param_1 + 0x1550),
           *(int *)(param_1 + 0x1554),*(int *)(param_1 + 0x1548),*(int *)(param_1 + 0x1568),
           *(int *)(param_1 + 0xd14),*(int *)(param_1 + 0xd18),*(longlong *)(param_1 + 0x6c0),
           *(longlong *)(param_1 + 0x6b8),*(int *)(param_1 + 0x1558),*(int *)(param_1 + 0x1564),
           *(int *)(param_1 + 0x154c));
  return;
}
