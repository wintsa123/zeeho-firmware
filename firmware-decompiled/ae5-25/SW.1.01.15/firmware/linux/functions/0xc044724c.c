// 功能：功能未能确认；可见对 find_task_by_vpid、HintPreloadData 的调用。
// 名称：posix_cpu_timer_create
// 地址：0xc044724c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_cpu_timer_create(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 auStack_88 [128];

  puVar4 = auStack_88 + 0x80;
  if ((*(uint *)(param_1 + 0x10) & 3) == 3) {
    return 0xffffffea;
  }
  iVar2 = (int)*(uint *)(param_1 + 0x10) >> 3;
  *(int *)(param_1 + 0x40) = param_1 + 0x40;
  *(int *)(param_1 + 0x44) = param_1 + 0x40;
  if (*(int *)(param_1 + 0x10) << 0x1d < 0) {
    if (iVar2 == -1) {
      iVar2 = *(int *)(((uint)puVar4 & 0xffffe000) + 0xc);
      *(int *)(param_1 + 0x58) = iVar2;
      goto joined_r0xc04472b2;
    }
    iVar2 = find_task_by_vpid();
    if ((iVar2 == 0) ||
       (*(int *)(iVar2 + 0x338) != *(int *)(*(int *)(((uint)puVar4 & 0xffffe000) + 0xc) + 0x338)))
    goto LAB_c04472d0;
  }
  else {
    if (iVar2 == -1) {
      iVar2 = *(int *)(*(int *)(((uint)puVar4 & 0xffffe000) + 0xc) + 0x208);
      *(int *)(param_1 + 0x58) = iVar2;
joined_r0xc04472b2:
      if (iVar2 == 0) {
        return 0xffffffea;
      }
      goto LAB_c0447282;
    }
    iVar2 = find_task_by_vpid();
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x224) != *(int *)(*(int *)(iVar2 + 0x338) + 0x88))) {
LAB_c04472d0:
      *(undefined4 *)(param_1 + 0x58) = 0;
      return 0xffffffea;
    }
  }
  *(int *)(param_1 + 0x58) = iVar2;
LAB_c0447282:
  piVar3 = (int *)(iVar2 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  return 0;
}
