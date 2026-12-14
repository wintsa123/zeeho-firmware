// 功能：生成输入设备 /dev 节点名：用 kasprintf 按 "input/%s" 模板拼接设备名。
// 名称：input_devnode
// 地址：0xc05e4f28
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_devnode(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  kasprintf(0x24000c0,"input/%s",iVar1);
  return;
}
