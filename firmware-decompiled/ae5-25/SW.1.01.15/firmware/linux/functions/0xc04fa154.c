// 功能：功能未能确认；YAFFS的添加路径（yaffs_summary_add），调用 __aeabi_uidivmod、yaffs_pack_tags2_tags_only、yaffs_summary_write。
// 名称：yaffs_summary_add
// 地址：0xc04fa154
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_summary_add(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar5 = __aeabi_uidivmod(param_3,*(undefined4 *)(param_1 + 0xc));
  uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
  uVar3 = ~uVar1 >> 0x1f;
  if (*(int *)(param_1 + 0xe30) == 0) {
    uVar3 = 0;
  }
  if ((uVar3 != 0) && ((int)uVar1 < *(int *)(param_1 + 0xe2c))) {
    yaffs_pack_tags2_tags_only(param_1,auStack_28,param_2);
    iVar2 = *(int *)(param_1 + 0xe30);
    iVar4 = iVar2 + uVar1 * 0xc;
    *(undefined4 *)(iVar4 + 4) = uStack_20;
    *(undefined4 *)(iVar4 + 8) = uStack_1c;
    *(undefined4 *)(iVar2 + uVar1 * 0xc) = uStack_24;
    if (*(int *)(param_1 + 0xe2c) - 1U == uVar1) {
      yaffs_summary_write(param_1,(int)uVar5);
      if ((*(int *)(param_1 + 0xe30) != 0) && (*(int *)(param_1 + 0xe2c) * 0xc != 0)) {
        __memzero();
      }
      yaffs_skip_rest_of_block(param_1);
    }
  }
  return 1;
}
