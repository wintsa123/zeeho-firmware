// 功能：功能未能确认；可见对 can_nice_part_0、cap_task_setnice 的调用。
// 名称：sys_nice
// 地址：0xc0434904
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_nice(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_90 [128];

  puVar4 = auStack_90 + 0x80;
  iVar1 = *(int *)(((uint)puVar4 & 0xffffe000) + 0xc);
  iVar3 = -0x28;
  if (-0x28 < param_1) {
    iVar3 = param_1;
  }
  if (iVar3 < 0x29) {
    iVar3 = *(int *)(iVar1 + 0x1c) + iVar3;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x1c) + 0x28;
  }
  iVar3 = iVar3 + -0x78;
  if (iVar3 < -0x14) {
    iVar3 = -0x14;
  }
  if (0x12 < iVar3) {
    iVar3 = 0x13;
  }
  if ((param_1 < 0) && (*(uint *)(*(int *)(iVar1 + 0x338) + 0x248) < 0x14U - iVar3)) {
    iVar1 = can_nice_part_0();
    if (iVar1 == 0) {
      return -1;
    }
    iVar1 = *(int *)(((uint)puVar4 & 0xffffe000) + 0xc);
  }
  iVar1 = cap_task_setnice(iVar1,iVar3);
  if ((iVar1 == 0) &&
     (iVar2 = *(int *)(((uint)puVar4 & 0xffffe000) + 0xc), iVar3 != *(int *)(iVar2 + 0x1c) + -0x78))
  {
    set_user_nice_part_0(iVar2,iVar3);
    return 0;
  }
  return iVar1;
}
