// 功能：功能未能确认；可见对 queue_request 的调用。
// 名称：flush_bg_queue
// 地址：0xc04de990
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_bg_queue(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  if (*(uint *)(param_1 + 0x7c) <= *(uint *)(param_1 + 0x88)) {
    return;
  }
  do {
    if (param_1 + 0x8c == *(int *)(param_1 + 0x8c)) {
      return;
    }
    piVar1 = *(int **)(param_1 + 0x8c);
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0x100;
    piVar1[1] = 0x200;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    uVar4 = *(uint *)(param_1 + 0x30);
    iVar5 = uVar4 + 1;
    *(int *)(param_1 + 0x30) = iVar5;
    iVar2 = *(int *)(param_1 + 0x34) + (uint)(0xfffffffe < uVar4);
    *(int *)(param_1 + 0x34) = iVar2;
    piVar1[0xc] = iVar5;
    piVar1[0xd] = iVar2;
    queue_request(param_1 + 0x20);
  } while (*(uint *)(param_1 + 0x88) < *(uint *)(param_1 + 0x7c));
  return;
}
