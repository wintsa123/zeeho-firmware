// 功能：在 buddy 中迁移空闲页块：遍历 [start,end) 页范围，对 free 页摘链并挂到目标 migratetype/list，累加迁移页数返回。
// 名称：move_freepages
// 地址：0xc04662ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int move_freepages(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  if (param_3 < param_2) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar4 = param_2 + 0x14;
    if (*(int *)(param_2 + 0xc) == -0x80) {
      piVar5 = *(int **)(param_2 + 0x18);
      uVar2 = *(uint *)(param_2 + 0x1c);
      iVar6 = *(int *)(param_2 + 0x14);
      iVar1 = iVar1 + (1 << (uVar2 & 0xff));
      *(int **)(iVar6 + 4) = piVar5;
      *piVar5 = iVar6;
      iVar3 = uVar2 * 0x34 + param_4 * 8 + 0x40;
      iVar6 = *(int *)(param_4 * 8 + uVar2 * 0x34 + param_1 + 0x40);
      *(int *)(iVar6 + 4) = iVar4;
      *(int *)(param_2 + 0x14) = iVar6;
      *(int *)(param_2 + 0x18) = param_1 + iVar3;
      param_2 = param_2 + (0x20 << (uVar2 & 0xff));
      *(int *)(param_1 + iVar3) = iVar4;
    }
    else {
      param_2 = param_2 + 0x20;
    }
  } while (param_2 <= param_3);
  return iVar1;
}
