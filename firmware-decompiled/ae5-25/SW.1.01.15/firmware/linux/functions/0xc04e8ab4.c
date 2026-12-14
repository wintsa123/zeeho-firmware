// 功能：overlayfs remount 回调：只读重挂载直接允许；对读写重挂载检查超级块私有数据中的 upper/lower 路径是否存在，缺失返回 EROFS。
// 名称：ovl_remount
// 地址：0xc04e8ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_remount(int param_1,uint *param_2)

{
  undefined4 uVar1;

  if ((*param_2 & 1) != 0) {
    return 0;
  }
  if (**(int **)(param_1 + 600) == 0) {
    return 0xffffffe2;
  }
  uVar1 = 0;
  if ((*(int **)(param_1 + 600))[3] == 0) {
    uVar1 = 0xffffffe2;
  }
  return uVar1;
}
