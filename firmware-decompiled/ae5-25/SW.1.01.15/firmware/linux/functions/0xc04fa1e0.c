// 功能：功能未能确认；可见对 yaffs_unpack_tags2_tags_only 的调用。
// 名称：yaffs_summary_fetch
// 地址：0xc04fa1e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_summary_fetch(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_3 < 0) {
    return 0;
  }
  if (param_3 < *(int *)(param_1 + 0xe2c)) {
    iVar1 = *(int *)(param_1 + 0xe30) + param_3 * 0xc;
    uStack_18 = *(undefined4 *)(iVar1 + 4);
    uStack_14 = *(undefined4 *)(iVar1 + 8);
    uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0xe30) + param_3 * 0xc);
    yaffs_unpack_tags2_tags_only(param_1,param_2,auStack_20);
    return 1;
  }
  return 0;
}
