// 功能：功能未能确认；可见对 kstrdup 的调用。
// 名称：misc_devnode
// 地址：0xc05698f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void misc_devnode(int param_1,short *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4c);
  if ((param_2 == (short *)0x0) || (*(short *)(iVar1 + 0x24) == 0)) {
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  else {
    *param_2 = *(short *)(iVar1 + 0x24);
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  if (iVar1 == 0) {
    return;
  }
  kstrdup(iVar1,0x24000c0);
  return;
}
