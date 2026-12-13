// 功能：功能未能确认；可见对 move_expired_inodes、wb_io_lists_populated_part_0 的调用。
// 名称：queue_io
// 地址：0xc04ab638
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_io(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  iVar3 = param_1 + 0x1c;
  if (iVar3 != *(int *)(param_1 + 0x1c)) {
    iVar2 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(param_1 + 0x1c);
    piVar1 = *(int **)(param_1 + 0x20);
    *(int *)(iVar4 + 4) = param_1 + 0x14;
    *(int *)(param_1 + 0x14) = iVar4;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    *(int *)(param_1 + 0x1c) = iVar3;
    *(int *)(param_1 + 0x20) = iVar3;
  }
  uVar5 = move_expired_inodes(param_1 + 0xc,param_1 + 0x14,0,param_2);
  iVar3 = move_expired_inodes(param_1 + 0x24,(int)((ulonglong)uVar5 >> 0x20),1,param_2);
  if (((int)uVar5 + iVar3 == 0) || (*(int *)(param_1 + 4) << 0x1d < 0)) {
    return;
  }
  wb_io_lists_populated_part_0(param_1);
  return;
}
