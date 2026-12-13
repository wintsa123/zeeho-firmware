// 功能：功能未能确认；可见对 d_invalidate 的调用。
// 名称：fuse_rmdir.part.0
// 地址：0xc04e12b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_rmdir_part_0(int param_1)

{
  undefined4 *puVar1;

  d_invalidate();
  puVar1 = *(undefined4 **)(param_1 + 100);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}
