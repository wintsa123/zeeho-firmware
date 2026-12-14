// 功能：sysfs cache_type 写回调：解析缓存模式字符串（write through/write back 及 temporary 变体），通过 MODE SENSE/SELECT 读取并修改缓存页，再更新磁盘缓存标志与队列写缓存能力。
// 名称：cache_type_store
// 地址：0xc059fe9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cache_type_store(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  char *__s;
  uint uVar6;
  int iVar7;
  byte abStack_7c [8];
  int iStack_74;
  ushort uStack_70;
  undefined1 uStack_6d;
  byte bStack_6c;
  byte abStack_68 [68];

  iVar7 = *(int *)(param_1 + -4);
  if (*(char *)(iVar7 + 100) == '\0') {
    iVar3 = strncmp(param_3,"temporary ",10);
    if (iVar3 == 0) {
      param_3 = param_3 + 10;
    }
    __n = 0xd;
    *(byte *)(param_1 + 0x174) = *(byte *)(param_1 + 0x174) & 0xfd | (iVar3 == 0) << 1;
    uVar5 = 0;
    iVar3 = strncmp("write through",param_3,0xd);
    puVar2 = &DAT_c06ef38c;
    while ((iVar3 != 0 || (param_3[__n] != '\n'))) {
      uVar5 = uVar5 + 1;
      if (uVar5 == 4) {
        return 0xffffffea;
      }
      __s = (char *)*puVar2;
      __n = strlen(__s);
      iVar3 = strncmp(__s,param_3,__n);
      puVar2 = puVar2 + 1;
    }
    if ((uVar5 & 2) == 0) {
      bVar1 = *(byte *)(param_1 + 0x174);
      uVar6 = 0;
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x174);
      uVar6 = (uint)(*(char *)(param_1 + 0x171) == '\0');
    }
    if ((bVar1 & 2) != 0) {
      *(byte *)(param_1 + 0x174) = bVar1 & 0xf3 | (byte)(uVar6 << 2) | (byte)((uVar5 & 1) << 3);
      sd_set_flush_flag(param_1 + -8);
      return param_4;
    }
    iVar3 = scsi_mode_sense(iVar7,8,8,abStack_68,0x40,1000,5,&iStack_74,bVar1 & 2);
    if (iVar3 == 0) {
      iVar3 = (uint)bStack_6c + (uint)uStack_70;
      uVar4 = iStack_74 - iVar3;
      if (0x3f < uVar4) {
        uVar4 = 0x40;
      }
      abStack_68[iVar3 + 2] = (byte)uVar5 & 1 | abStack_68[iVar3 + 2] & 0xfa | (byte)(uVar6 << 2);
      bVar1 = abStack_68[iVar3];
      abStack_68[iVar3] = bVar1 & 0x7f;
      uStack_6d = 0;
      iVar7 = scsi_mode_select(iVar7,1,bVar1 >> 7,8,abStack_68 + iVar3,uVar4,1000,5,&iStack_74,
                               abStack_7c);
      if (iVar7 == 0) {
        revalidate_disk(*(undefined4 *)(param_1 + 0x138));
        return param_4;
      }
      if ((abStack_7c[0] & 0x70) == 0x70) {
        iVar7 = *(int *)(param_1 + 0x138);
        if (iVar7 != 0) {
          iVar7 = iVar7 + 0xc;
        }
        scsi_print_sense_hdr(*(undefined4 *)(param_1 + -4),iVar7,abStack_7c);
      }
    }
  }
  return 0xffffffea;
}
