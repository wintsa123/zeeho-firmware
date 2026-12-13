// 功能：功能未能确认；可见对 __task_pid_nr_ns、_GetPhysicalAddressProcess 的调用。
// 名称：gckOS_UserLogicalToPhysical
// 地址：0xc056c63c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckOS_UserLogicalToPhysical(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint *apuStack_20 [3];

  if (param_3 == (uint *)0x0) {
    return -1;
  }
  iVar1 = *(int *)(((uint)apuStack_20 & 0xffffe000) + 0xc);
  if (((*(int *)(iVar1 + 0x178) != 0) &&
      (uVar5 = *(uint *)(*(int *)(*(int *)(iVar1 + 0x178) + 0x24) + (param_2 >> 0x15) * 8),
      uVar5 != 0)) && ((uVar5 & 2) == 0)) {
    uVar4 = (param_2 & 0x1fffff) >> 0xc;
    iVar1 = (uVar5 & 0xfffff000) + 0x7f000000;
    if ((iVar1 + uVar4 * 4 != 0) && (uVar5 = *(uint *)(iVar1 + uVar4 * 4), (int)(uVar5 << 0x1f) < 0)
       ) {
      *param_3 = uVar5 & 0xfffff000 | param_2 & 0xfff;
      param_3[1] = 0;
      goto LAB_c056c69c;
    }
    iVar1 = *(int *)(((uint)apuStack_20 & 0xffffe000) + 0xc);
  }
  uVar2 = __task_pid_nr_ns(iVar1,4,0);
  iVar1 = _GetPhysicalAddressProcess(param_1,param_2,uVar2,param_3);
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_c056c69c:
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  if (iVar1 != 0) {
    pcVar3 = *(code **)(*(int *)(iVar1 + 8) + 0x28);
    if (pcVar3 == (code *)0x0) {
      return 0;
    }
    apuStack_20[0] = param_3;
    (*pcVar3)(iVar1,pcVar3,*param_3,param_3[1]);
  }
  return 0;
}
