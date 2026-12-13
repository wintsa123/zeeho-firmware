// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2a8 处的操作。
// 名称：arch_vtime_task_switch
// 地址：0xc043648c
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_vtime_task_switch(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_88 [128];

  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  uVar2 = (uint)(auStack_88 + 0x80) & 0xffffe000;
  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  *(int *)(*(int *)(uVar2 + 0xc) + 0x298) = *(int *)(*(int *)(uVar2 + 0xc) + 0x298) + 1;
  *(undefined4 *)(*(int *)(uVar2 + 0xc) + 0x2a8) = 2;
  iVar1 = *(int *)(uVar2 + 0xc);
  *(undefined4 *)(iVar1 + 0x2a0) = 0xffff8ad0;
  *(undefined4 *)(iVar1 + 0x2a4) = 0;
  *(int *)(*(int *)(uVar2 + 0xc) + 0x298) = *(int *)(*(int *)(uVar2 + 0xc) + 0x298) + 1;
  return;
}
