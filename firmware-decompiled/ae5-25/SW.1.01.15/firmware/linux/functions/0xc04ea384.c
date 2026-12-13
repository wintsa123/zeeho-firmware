// 功能：功能未能确认；可见对 d_find_any_alias、ovl_path_upper 的调用。
// 名称：ovl_update_time
// 地址：0xc04ea384
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_update_time(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [4];
  int iStack_14;

  if (-1 < param_3 << 0x1f) {
    return 0;
  }
  iVar1 = d_find_any_alias();
  if (iVar1 != 0) {
    ovl_path_upper(iVar1,auStack_18);
    if (iStack_14 != 0) {
      touch_atime(auStack_18);
      uVar2 = *(undefined4 *)(*(int *)(iStack_14 + 0x28) + 0x3c);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(iStack_14 + 0x28) + 0x38);
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
    }
    dput(iVar1);
  }
  return 0;
}
