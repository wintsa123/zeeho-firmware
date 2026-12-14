// 功能：按 dentry 打开：若 dentry 尚未绑定 inode 则调用 i_op->lookup/d_instantiate 获取 inode，设置 file 路径后调用 do_dentry_open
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
