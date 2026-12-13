// 功能：功能未能确认；SCSI的配置路径（scsi_mq_setup_tags），调用 __memzero、blk_mq_alloc_tag_set。
// 名称：scsi_mq_setup_tags
// 地址：0xc059b130
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_mq_setup_tags(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = (uint)*(ushort *)(param_1 + 0xd2);
  if (0x7f < uVar1) {
    uVar1 = 0x80;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 0xb0) + 0xcc + uVar1 * 0x10;
  if (*(int *)(param_1 + 0x110) != 0) {
    iVar3 = iVar3 + uVar1 * 0x10 + 0x14;
  }
  __memzero(param_1 + 0x54,0x40);
  iVar2 = *(int *)(param_1 + 0xe0);
  *(int *)(param_1 + 0x68) = iVar3;
  *(undefined **)(param_1 + 0x58) = &DAT_c08223e0;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  *(int *)(param_1 + 0x5c) = iVar2;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 5;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x4c) + 0x88);
  *(int *)(param_1 + 0x78) = param_1;
  *(uint *)(param_1 + 0x74) = (uVar1 & 1) << 8 | 5;
  blk_mq_alloc_tag_set(param_1 + 0x54,*(int *)(param_1 + 0x4c),0xffffffff,param_4);
  return;
}
