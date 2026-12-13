// 功能：功能未能确认；SquashFS的获取路径（squashfs_xattr_handler_get），调用 __kmalloc、squashfs_read_metadata。
// 名称：squashfs_xattr_handler_get
// 地址：0xc04d5158
// 组件：Linux
// 反编译器：Ghidra 12.2

uint squashfs_xattr_handler_get
               (int param_1,undefined4 param_2,int param_3,char *param_4,int param_5,uint param_6)

{
  size_t sVar1;
  char *__s1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint __n;
  int iVar7;
  int iVar8;
  uint uStack_44;
  uint uStack_40;
  ushort uStack_3c;
  ushort uStack_3a;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  iVar6 = *(int *)(param_3 + 0x1c);
  uVar3 = *(uint *)(param_1 + 8);
  iVar8 = *(int *)(iVar6 + 600);
  uStack_44 = *(uint *)(param_3 + -0x28) & 0xffff;
  iVar7 = *(int *)(param_3 + -0x1c);
  uVar4 = *(uint *)(param_3 + -0x28) >> 0x10 | *(int *)(param_3 + -0x24) << 0x10;
  iStack_38 = uVar4 + *(uint *)(iVar8 + 0x50);
  iStack_34 = *(int *)(iVar8 + 0x54) + (uint)CARRY4(uVar4,*(uint *)(iVar8 + 0x50));
  sVar1 = strlen(param_4);
  __s1 = (char *)__kmalloc(sVar1,0x24000c0);
  if (__s1 == (char *)0x0) {
    uVar4 = 0xfffffff4;
  }
  else {
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      uVar4 = squashfs_read_metadata(iVar6,&uStack_3c,&iStack_38,&uStack_44,4);
      if ((int)uVar4 < 0) {
LAB_c04d5264:
        goto LAB_c04d5266;
      }
      uVar5 = (uint)uStack_3c;
      __n = (uint)uStack_3a;
      if ((byte)uStack_3c == uVar3 && sVar1 == __n) {
        uVar4 = squashfs_read_metadata(iVar6,__s1,&iStack_38,&uStack_44,__n);
        if ((int)uVar4 < 0) goto LAB_c04d5264;
        iVar2 = strncmp(__s1,param_4,__n);
        if (iVar2 != 0) goto LAB_c04d51d8;
        if ((int)(uVar5 << 0x17) < 0) {
          uVar4 = squashfs_read_metadata(iVar6,&uStack_40,&iStack_38,&uStack_44,4);
          if (((int)uVar4 < 0) ||
             (uVar4 = squashfs_read_metadata(iVar6,&uStack_30,&iStack_38,&uStack_44,8),
             (int)uVar4 < 0)) goto LAB_c04d5266;
          uVar3 = uStack_30 >> 0x10 | iStack_2c << 0x10;
          uStack_44 = uStack_30 & 0xffff;
          iStack_38 = uVar3 + *(uint *)(iVar8 + 0x50);
          iStack_34 = *(int *)(iVar8 + 0x54) + (uint)CARRY4(uVar3,*(uint *)(iVar8 + 0x50));
        }
        uVar4 = squashfs_read_metadata(iVar6,&uStack_40,&iStack_38,&uStack_44,4);
        if ((-1 < (int)uVar4) && (uVar4 = uStack_40, param_5 != 0)) {
          if (param_6 < uStack_40) {
            uVar4 = 0xffffffde;
          }
          else {
            uVar3 = squashfs_read_metadata(iVar6,param_5,&iStack_38,&uStack_44,uStack_40);
            uVar4 = uStack_40 & ~((int)uVar3 >> 0x20);
            if ((int)uVar3 < 0) {
              uVar4 = uVar3;
            }
          }
        }
        goto LAB_c04d5266;
      }
      uVar4 = squashfs_read_metadata(iVar6,0,&iStack_38,&uStack_44,__n);
      if ((int)uVar4 < 0) goto LAB_c04d5264;
LAB_c04d51d8:
      uVar4 = squashfs_read_metadata(iVar6,&uStack_40,&iStack_38,&uStack_44,4);
      if (((int)uVar4 < 0) ||
         (uVar4 = squashfs_read_metadata(iVar6,0,&iStack_38,&uStack_44,uStack_40), (int)uVar4 < 0))
      goto LAB_c04d5264;
    }
    uVar4 = 0xffffffc3;
LAB_c04d5266:
    kfree(__s1);
  }
  return uVar4;
}
