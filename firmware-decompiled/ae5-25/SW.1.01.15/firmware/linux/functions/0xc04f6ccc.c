// 功能：功能未能确认；YAFFS的写入路径（yaffs_tags_marshall_write），调用 software_udf、yaffs_pack_tags2、yaffs_pack_tags2_tags_only。
// 名称：yaffs_tags_marshall_write
// 地址：0xc04f6ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_tags_marshall_write(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_34 [28];

  if (*(int *)(param_1 + 0x30) == 0) {
    uVar5 = 0x1c;
  }
  else {
    uVar5 = 0x10;
  }
  if (DAT_c081a3c0 << 0x11 < 0) {
    printk(&DAT_c075c9e8);
  }
  if (param_4 == 0 || param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(2,0xc04f6d4e);
    (*pcVar4)();
  }
  if (*(int *)(param_1 + 4) == 0) {
    yaffs_pack_tags2(param_1,auStack_34,param_4,*(int *)(param_1 + 0x30) == 0);
    iVar1 = *(int *)(param_1 + 4);
    pcVar4 = *(code **)(param_1 + 0x80);
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  else {
    yaffs_pack_tags2_tags_only(param_1,*(int *)(param_1 + 0xc0) + param_3,param_4);
    iVar1 = *(int *)(param_1 + 4);
    pcVar4 = *(code **)(param_1 + 0x80);
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  if (iVar1 == 0) {
    puVar2 = auStack_34;
  }
  else {
    uVar5 = 0;
    puVar2 = (undefined1 *)0x0;
  }
  (*pcVar4)(param_1,param_2,param_3,uVar3,puVar2,uVar5);
  return;
}
