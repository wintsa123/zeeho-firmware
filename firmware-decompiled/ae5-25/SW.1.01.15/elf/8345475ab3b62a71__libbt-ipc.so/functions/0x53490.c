// 功能：FIFO 环形缓冲区读取函数（不推进读指针）：按索引从环中复制最多 param_3 字节到输出缓冲，返回实际长度。
// 名称：FUN_00053490
// 地址：0x53490
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint FUN_00053490(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint __n;
  uint uVar2;
  int iVar3;

  iVar3 = param_1 * 0x14;
  uVar1 = *(int *)((int)&DAT_00159890 + iVar3) - 1U & *(uint *)(&DAT_00159898 + iVar3);
  uVar2 = *(int *)((int)&DAT_00159890 + iVar3 + 4) - *(uint *)(&DAT_00159898 + iVar3);
  __n = *(int *)((int)&DAT_00159890 + iVar3) - uVar1;
  if (param_3 <= uVar2) {
    uVar2 = param_3;
  }
  if (uVar2 <= __n) {
    __n = uVar2;
  }
  memcpy(param_2,(void *)(uVar1 + (&DAT_00159888)[param_1 * 5]),__n);
  memcpy((void *)((int)param_2 + __n),(void *)(&DAT_00159888)[param_1 * 5],uVar2 - __n);
  return uVar2;
}
