// 功能：清除 inode 的字符设备缓存：把 inode->i_devices 从 cdev 列表摘除，清 i_cdev 并重置 list，供 inode 复用
// 名称：cd_forget
// 地址：0xc0495468
// 组件：Linux
// 反编译器：Ghidra 12.2

void cd_forget(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x10c);
  iVar1 = *(int *)(param_1 + 0x108);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(int *)(param_1 + 0x20) = param_1 + 0xc4;
  *(int *)(param_1 + 0x108) = param_1 + 0x108;
  *(int *)(param_1 + 0x10c) = param_1 + 0x108;
  return;
}
