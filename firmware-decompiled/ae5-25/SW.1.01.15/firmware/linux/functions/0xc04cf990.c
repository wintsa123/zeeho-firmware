// 功能：关闭 configfs 二进制属性文件：若文件被写过则读锁下调用 release 回调、vfree 数据缓冲，清除标志后调用 configfs_release。
// 名称：configfs_release_bin_file
// 地址：0xc04cf990
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_release_bin_file(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_2 + 0x78);
  *(undefined1 *)(iVar1 + 0x28) = 0;
  if (*(char *)(iVar1 + 0x29) == '\0') {
    configfs_release(param_1,param_2);
    return 0;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(param_2 + 0xc) + 100) + 0x34);
  *(undefined1 *)(iVar1 + 0x29) = 0;
  iVar2 = iVar3 + 4;
  down_read(iVar2);
  if (*(char *)(iVar3 + 0x10) == '\0') {
    (**(code **)(*(int *)(iVar1 + 0x40) + 0x20))
              (*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x2c),
               *(undefined4 *)(iVar1 + 0x30));
  }
  up_read(iVar2);
  vfree(*(undefined4 *)(iVar1 + 0x2c));
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 1;
  configfs_release(param_1,param_2);
  return 0;
}
