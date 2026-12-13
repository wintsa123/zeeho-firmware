// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：sbitmap_queue_wake_all
// 地址：0xc0544f78
// 组件：Linux
// 反编译器：Ghidra 12.2

void sbitmap_queue_wake_all(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = *(uint *)(param_1 + 0x18);
  iVar4 = 8;
  do {
    iVar3 = uVar2 * 0xc + *(int *)(param_1 + 0x1c);
    iVar1 = iVar3 + 4;
    if (iVar1 != *(int *)(iVar3 + 4)) {
      __wake_up(iVar1,3,1,0);
    }
    iVar4 = iVar4 + -1;
    uVar2 = uVar2 + 1 & 7;
  } while (iVar4 != 0);
  return;
}
