// 功能：功能未能确认；虚拟文件系统的打开路径（vfs_open），调用 do_dentry_open_constprop_0。
// 名称：vfs_open
// 地址：0xc049155c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * vfs_open(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)param_1[1];
  if (*piVar2 << 5 < 0) {
    piVar2 = (int *)(**(code **)(piVar2[0x16] + 0x30))(piVar2,0,*(undefined4 *)(param_2 + 0x1c));
  }
  if (piVar2 < (int *)0xfffff001) {
    uVar1 = param_1[1];
    *(undefined4 *)(param_2 + 8) = *param_1;
    *(undefined4 *)(param_2 + 0xc) = uVar1;
    piVar2 = (int *)do_dentry_open_constprop_0(param_2,piVar2[10],0);
    return piVar2;
  }
  return piVar2;
}
