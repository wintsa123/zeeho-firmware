// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：attach_task_cfs_rq
// 地址：0xc04368e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void attach_task_cfs_rq(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = 0;
  if (param_1[0x1f] != 0) {
    iVar1 = *(int *)(param_1[0x1f] + 0x48) + 1;
  }
  param_1[0x1e] = iVar1;
  if (((param_1[5] == 0) && (param_1[0x17] != 0 || param_1[0x16] != 0)) &&
     ((*param_1 != 0x100 || (-1 < (int)((uint)*(byte *)(param_1 + 0x6c) << 0x1c))))) {
    uVar2 = param_1[0x18];
    uVar3 = *(uint *)(param_1[0x20] + 0x18);
    iVar1 = *(int *)(param_1[0x20] + 0x1c);
    param_1[0x18] = uVar2 + uVar3;
    param_1[0x19] = iVar1 + param_1[0x19] + (uint)CARRY4(uVar2,uVar3);
    return;
  }
  return;
}
