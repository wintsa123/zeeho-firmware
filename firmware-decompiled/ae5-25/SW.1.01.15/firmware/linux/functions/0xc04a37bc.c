// 功能：判断是否需更新 atime：处理 noatime、nodiratime、relatime（mtime/ctime 早于 atime 才更新）规则，并结合 inode 的 atime 与当前时间比较，返回是否需要 touch。
// 名称：__atime_needs_update
// 地址：0xc04a37bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __atime_needs_update(int *param_1,ushort *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iStack_20;
  int iStack_1c;

  if ((*(uint *)(param_2 + 6) & 2) != 0) {
    return false;
  }
  if (*(int *)(param_2 + 2) == -1) {
    return false;
  }
  if (*(int *)(param_2 + 4) == -1) {
    return false;
  }
  if ((*(uint *)(*(int *)(param_2 + 0xe) + 0x34) & 0x401) != 0) {
    return false;
  }
  if (((int)(*(uint *)(*(int *)(param_2 + 0xe) + 0x34) << 0x14) < 0) &&
     ((*param_2 & 0xf000) == 0x4000)) {
    return false;
  }
  if ((*(uint *)(*param_1 + 8) & 8) != 0) {
    return false;
  }
  if (((int)(*(uint *)(*param_1 + 8) << 0x1b) < 0) && ((*param_2 & 0xf000) == 0x4000)) {
    return false;
  }
  current_time(&iStack_20,param_2);
  if (-1 < *(int *)(*param_1 + 8) << 0x1a) {
    iVar4 = *(int *)(param_2 + 0x1c);
    goto LAB_c04a3870;
  }
  if (param_3 == 0) {
    piVar1 = (int *)param_1[1];
    if (*piVar1 << 5 < 0) {
      piVar1 = (int *)(**(code **)(piVar1[0x16] + 0x30))(piVar1,0,0);
    }
    puVar5 = (ushort *)piVar1[10];
    iVar3 = *(int *)(param_2 + 0x20);
    if ((param_2 != puVar5) &&
       ((((iVar3 != *(int *)(puVar5 + 0x20) || (*(int *)(param_2 + 0x22) != *(int *)(puVar5 + 0x22))
          ) || (*(int *)(param_2 + 0x24) != *(int *)(puVar5 + 0x24))) ||
        (*(int *)(param_2 + 0x26) != *(int *)(puVar5 + 0x26))))) {
      uVar2 = *(undefined4 *)(puVar5 + 0x22);
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(puVar5 + 0x20);
      *(undefined4 *)(param_2 + 0x22) = uVar2;
      uVar2 = *(undefined4 *)(puVar5 + 0x26);
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(puVar5 + 0x24);
      *(undefined4 *)(param_2 + 0x26) = uVar2;
      goto LAB_c04a3830;
    }
  }
  else {
LAB_c04a3830:
    iVar3 = *(int *)(param_2 + 0x20);
  }
  iVar4 = *(int *)(param_2 + 0x1c);
  if ((((iVar3 < iVar4) ||
       ((iVar3 <= iVar4 && (*(int *)(param_2 + 0x22) - *(int *)(param_2 + 0x1e) < 0)))) &&
      ((*(int *)(param_2 + 0x24) < iVar4 ||
       ((*(int *)(param_2 + 0x24) <= iVar4 &&
        (*(int *)(param_2 + 0x26) - *(int *)(param_2 + 0x1e) < 0)))))) &&
     (iStack_20 - iVar4 < 0x15180)) {
    return false;
  }
LAB_c04a3870:
  if (iVar4 == iStack_20) {
    return *(int *)(param_2 + 0x1e) != iStack_1c;
  }
  return true;
}
