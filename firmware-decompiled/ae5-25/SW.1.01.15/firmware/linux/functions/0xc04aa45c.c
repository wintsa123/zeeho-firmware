// 功能：释放 pin 的挂载：把 *param_2 计数减一，若归零则清空 *param_1 保存的 mnt 指针，然后 mntput 释放挂载引用。
// 名称：simple_release_fs
// 地址：0xc04aa45c
// 组件：Linux
// 反编译器：Ghidra 12.2

void simple_release_fs(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_2;
  uVar1 = *param_1;
  *param_2 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    *param_1 = 0;
  }
  mntput(uVar1);
  return;
}
