// 功能：生成 bsg 设备的 devnode 路径（"bsg/%s"）。
// 名称：bsg_devnode
// 地址：0xc05292a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bsg_devnode(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  kasprintf(0x24000c0,"bsg/%s",iVar1);
  return;
}
