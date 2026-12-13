// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x2c 处的操作。
// 名称：gckKERNEL_QueryVideoMemory
// 地址：0xc056af44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_QueryVideoMemory(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(iVar1 + 0x48);
  return 0;
}
