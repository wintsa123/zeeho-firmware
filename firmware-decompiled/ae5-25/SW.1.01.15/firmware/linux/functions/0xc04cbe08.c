// 功能：功能未能确认；可见对 software_udf、lockref_get 的调用。
// 名称：kernfs_node_dentry
// 地址：0xc04cbe08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kernfs_node_dentry(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  size_t sVar2;
  uint uVar3;
  uint extraout_r2;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *extraout_r3;
  char *__s;
  uint uVar8;

  if (*(undefined **)(param_2 + 0x24) != &DAT_c06d6800) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04cbe8c);
    (*pcVar1)();
  }
  uVar8 = *(uint *)(param_2 + 0x40);
  if (uVar8 != 0) {
    lockref_get(uVar8 + 0x54);
  }
  if (*(int *)(param_1 + 8) != 0) {
    iVar5 = *(int *)(param_1 + 8);
    if (param_1 == 0) {
      puVar7 = &DAT_c0800a2d;
      uVar3 = (uint)DAT_c0800a2d;
      if (uVar3 == 0) {
        DAT_c0800a2d = 1;
        printk(&DAT_c0757eb4);
        uVar3 = extraout_r2;
        puVar7 = extraout_r3;
      }
      uVar8 = 0xffffffea;
      warn_slowpath_null("fs/kernfs/mount.c",0x7e,uVar3,puVar7,param_4);
    }
    else {
      do {
        iVar4 = iVar5;
        iVar5 = *(int *)(iVar4 + 8);
        uVar3 = uVar8;
      } while (iVar5 != 0);
      do {
        uVar8 = uVar3;
        if (iVar4 == param_1) break;
        iVar5 = param_1;
        while (iVar6 = *(int *)(iVar5 + 8), iVar4 != iVar6) {
          iVar5 = iVar6;
          if (iVar6 == 0) goto LAB_c04cbe76;
        }
        if (iVar5 == 0) {
LAB_c04cbe76:
          warn_slowpath_null("fs/kernfs/mount.c",0x88,iVar4,iVar6,param_4);
          return 0xffffffea;
        }
        __s = *(char **)(iVar5 + 0xc);
        sVar2 = strlen(__s);
        uVar8 = lookup_one_len_unlocked(__s,uVar3,sVar2);
        dput(uVar3);
        uVar3 = uVar8;
        iVar4 = iVar5;
      } while (uVar8 < 0xfffff001);
    }
  }
  return uVar8;
}
