// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：kernfs_rename_ns
// 地址：0xc04cd83c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_rename_ns(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (*(int *)(param_1 + 8) == 0) {
    uVar5 = 0xffffffea;
  }
  else {
    mutex_lock(&DAT_c0819e38);
    if (((*(int *)(param_1 + 4) < 0) || (*(int *)(param_2 + 4) < 0)) ||
       ((int)((uint)*(ushort *)(param_2 + 0x44) << 0x13) < 0)) {
      uVar5 = 0xfffffffe;
    }
    else if (((*(int *)(param_1 + 8) == param_2) && (*(int *)(param_1 + 0x1c) == param_4)) &&
            (iVar1 = strcmp(*(char **)(param_1 + 0xc),param_3), iVar1 == 0)) {
      uVar5 = 0;
    }
    else {
      iVar1 = kernfs_find_ns(param_2,param_3,param_4);
      if (iVar1 == 0) {
        iVar2 = strcmp(*(char **)(param_1 + 0xc),param_3);
        iVar1 = 0;
        if ((iVar2 == 0) || (iVar1 = kstrdup_const(param_3,0x24000c0), iVar1 != 0)) {
          kernfs_unlink_sibling(param_1);
          kernfs_get(param_2);
          disableIRQinterrupts();
          *(int *)(param_1 + 0x1c) = param_4;
          uVar6 = *(undefined4 *)(param_1 + 8);
          *(int *)(param_1 + 8) = param_2;
          uVar4 = 0;
          if (iVar1 != 0) {
            uVar4 = *(undefined4 *)(param_1 + 0xc);
            *(int *)(param_1 + 0xc) = iVar1;
          }
          enableIRQinterrupts();
          uVar5 = 0;
          uVar3 = kernfs_name_hash(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x1c));
          *(undefined4 *)(param_1 + 0x20) = uVar3;
          kernfs_link_sibling(param_1);
          kernfs_put(uVar6);
          kfree_const(uVar4);
        }
        else {
          uVar5 = 0xfffffff4;
        }
      }
      else {
        uVar5 = 0xffffffef;
      }
    }
    mutex_unlock(&DAT_c0819e38);
  }
  return uVar5;
}
