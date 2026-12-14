// 功能：FIFO 环形缓冲区写入函数：将输入缓冲数据写入指定通道并推进写指针。
// 名称：FUN_00053560
// 地址：0x53560
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint FUN_00053560(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint __n;
  int iVar4;

  iVar4 = param_1 * 0x14;
  uVar1 = *(uint *)((int)&DAT_00159890 + iVar4 + 4);
  iVar2 = *(int *)((int)&DAT_00159890 + iVar4);
  uVar3 = (*(int *)(&DAT_00159898 + iVar4) + iVar2) - uVar1;
  if (param_3 <= uVar3) {
    uVar3 = param_3;
  }
  if (param_2 != (void *)0x0) {
    uVar1 = uVar1 & iVar2 - 1U;
    __n = iVar2 - uVar1;
    if (uVar3 <= __n) {
      __n = uVar3;
    }
    memcpy((void *)(uVar1 + (&DAT_00159888)[param_1 * 5]),param_2,__n);
    memcpy((void *)(&DAT_00159888)[param_1 * 5],(void *)((int)param_2 + __n),uVar3 - __n);
    uVar1 = *(uint *)((int)&DAT_00159890 + iVar4 + 4);
  }
  *(uint *)((int)&DAT_00159890 + param_1 * 0x14 + 4) = uVar3 + uVar1;
  return uVar3;
}
