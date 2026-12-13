// 功能：功能未能确认；YAFFS的读取路径（yaffs_tags_marshall_read），调用 yaffs_get_temp_buffer、software_udf、yaffs_unpack_tags2。
// 名称：yaffs_tags_marshall_read
// 地址：0xc04f6ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04f6bcc) */

bool yaffs_tags_marshall_read(int param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  size_t __n;
  bool bVar5;
  bool bVar6;
  size_t sVar7;
  uint uStack_a4;
  undefined1 auStack_a0 [28];
  undefined1 auStack_84 [104];

  if (*(int *)(param_1 + 0x30) == 0) {
    __n = 0x1c;
  }
  else {
    __n = 0x10;
  }
  if (DAT_c081a3c0 << 0x11 < 0) {
    printk(&DAT_c075c934);
  }
  iVar3 = *(int *)(param_1 + 4);
  bVar5 = iVar3 != 0;
  bVar6 = param_3 == 0;
  bVar2 = bVar6 && bVar5;
  if (bVar2) {
    param_3 = yaffs_get_temp_buffer(param_1);
    iVar3 = *(int *)(param_1 + 4);
  }
  if ((iVar3 == 0) && (param_3 == 0 || param_4 != 0)) {
    if (param_4 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04f6c06);
      (*pcVar1)();
    }
    puVar4 = auStack_84;
    sVar7 = __n;
  }
  else {
    puVar4 = (undefined1 *)0x0;
    sVar7 = 0;
  }
  iVar3 = (**(code **)(param_1 + 0x84))
                    (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),puVar4,sVar7,&uStack_a4);
  if (iVar3 == 0) {
    return false;
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (param_4 == 0) goto LAB_c04f6bea;
    mmiocpy(auStack_a0,auStack_84,__n);
    yaffs_unpack_tags2(param_1,param_4,auStack_a0,*(int *)(param_1 + 0x30) == 0);
  }
  else {
    if (param_4 == 0) {
LAB_c04f6bea:
      if (bVar2) {
        yaffs_release_temp_buffer(param_1,param_3);
      }
      return uStack_a4 < 3;
    }
    yaffs_unpack_tags2_tags_only(param_1,param_4,*(int *)(param_1 + 0xc0) + param_3);
  }
  if (bVar6 && bVar5) {
    yaffs_release_temp_buffer(param_1,param_3);
  }
  if (uStack_a4 == 3) {
    *(undefined4 *)(param_4 + 0x10) = 3;
    bVar2 = false;
    *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + 1;
  }
  else {
    if (uStack_a4 == 2) {
      if (*(uint *)(param_4 + 0x10) < 2) {
        *(undefined4 *)(param_4 + 0x10) = 2;
      }
      *(int *)(param_1 + 0xe6c) = *(int *)(param_1 + 0xe6c) + 1;
    }
    if (uStack_a4 < 3) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}
