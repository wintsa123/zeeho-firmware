// 功能：建立打开文件的 file 结构：填充 f_mode/f_flags、path_get、绑定 inode/f_op，处理 O_PATH 快速路径与普通文件权限检查、调用 f_op->open、初始化预读状态，失败回滚
// 名称：do_dentry_open.constprop.0
// 地址：0xc0490ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_dentry_open_constprop_0(int param_1,ushort *param_2,code *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  ushort *puVar8;

  *(uint *)(param_1 + 0x20) =
       *(uint *)(param_1 + 0x1c) + 1 & 3 | *(uint *)(param_1 + 0x1c) & 0x4000000 | 0x1c;
  path_get(param_1 + 8);
  *(ushort **)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x10);
  if (*(int *)(param_1 + 0x1c) << 10 < 0) {
    *(undefined4 *)(param_1 + 0x20) = 0x4000;
    *(undefined **)(param_1 + 0x14) = &DAT_c06d2840;
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) << 0x1a < 0) {
    if ((*param_2 & 0xf000) != 0x8000) {
      iVar2 = -0xd;
      goto LAB_c0490c5a;
    }
    uVar4 = *(uint *)(param_1 + 0x20);
    if ((int)(uVar4 << 0x1e) < 0) goto LAB_c0490bf6;
LAB_c0490c80:
    *(uint *)(param_1 + 0x20) = uVar4 | 0x8000;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x20);
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar5 = *param_2 & 0xf000;
      if (uVar5 != 0xc000 && ((*param_2 & 0xb000) != 0x2000 && uVar5 != 0x1000)) {
LAB_c0490bf6:
        puVar8 = param_2 + 0x5c;
        iVar2 = 0;
        while( true ) {
          HintPreloadData(puVar8);
          do {
            ExclusiveAccess(puVar8);
            iVar6 = *(int *)puVar8;
            bVar3 = false;
            if (iVar6 == iVar2) {
              bVar1 = (bool)hasExclusiveAccess(puVar8);
              bVar3 = true;
              if (bVar1) {
                bVar3 = false;
                *(int *)puVar8 = iVar2 + 1;
              }
            }
          } while (bVar3);
          if (iVar6 == iVar2) {
            iVar2 = __mnt_want_write(*(undefined4 *)(param_1 + 8));
            if (iVar2 != 0) {
              HintPreloadData(puVar8);
              do {
                ExclusiveAccess(puVar8);
                bVar3 = (bool)hasExclusiveAccess(puVar8);
              } while (!bVar3);
              *(int *)puVar8 = *(int *)puVar8 + -1;
              goto LAB_c0490c5a;
            }
            uVar4 = *(uint *)(param_1 + 0x20) | 0x10000;
            *(uint *)(param_1 + 0x20) = uVar4;
            goto LAB_c0490b1c;
          }
          if (iVar6 < 0) break;
          iVar2 = iVar6;
        }
        iVar2 = -0x1a;
        goto LAB_c0490c5a;
      }
    }
    else {
LAB_c0490b1c:
      uVar5 = *param_2 & 0xf000;
    }
    if ((uVar5 + 0xc000 & 0xb000) == 0) goto LAB_c0490c80;
  }
  if ((*(undefined4 **)(param_2 + 0x5e) == (undefined4 *)0x0) ||
     (iVar2 = try_module_get(**(undefined4 **)(param_2 + 0x5e)), iVar2 == 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
LAB_c0490c36:
    iVar2 = -0x13;
    warn_slowpath_null("fs/open.c",0x2fa);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x5e);
    *(int *)(param_1 + 0x14) = iVar2;
    if (iVar2 == 0) goto LAB_c0490c36;
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x28);
    iVar6 = *(int *)(iVar2 + 0xc0);
    if (((iVar6 == 0) ||
        (((piVar7 = *(int **)(iVar6 + 0x10), piVar7 == (int *)(iVar6 + 0x10) &&
          (iVar6 = *(int *)(iVar6 + 0x14), piVar7 == (int *)iVar6)) ||
         (iVar2 = __break_lease(iVar2,*(undefined4 *)(param_1 + 0x1c),0x20,iVar6,param_4),
         iVar2 == 0)))) &&
       (((param_3 == (code *)0x0 &&
         (param_3 = *(code **)(*(int *)(param_1 + 0x14) + 0x30), param_3 == (code *)0x0)) ||
        (iVar2 = (*param_3)(param_2,param_1), iVar2 == 0)))) {
      uVar4 = *(uint *)(param_1 + 0x20);
      if (((int)(uVar4 << 0x1f) < 0) &&
         ((*(int *)(*(int *)(param_1 + 0x14) + 8) != 0 ||
          (*(int *)(*(int *)(param_1 + 0x14) + 0x10) != 0)))) {
        uVar4 = uVar4 | 0x20000;
        *(uint *)(param_1 + 0x20) = uVar4;
      }
      if (((int)(uVar4 << 0x1e) < 0) &&
         ((*(int *)(*(int *)(param_1 + 0x14) + 0xc) != 0 ||
          (*(int *)(*(int *)(param_1 + 0x14) + 0x14) != 0)))) {
        *(uint *)(param_1 + 0x20) = uVar4 | 0x40000;
      }
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffc3f;
      file_ra_state_init(param_1 + 0x50,*(undefined4 *)(**(int **)(param_1 + 0x8c) + 0x20));
      return 0;
    }
  }
  if (*(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0) {
    module_put(**(undefined4 **)(param_1 + 0x14));
  }
  if (*(int *)(param_1 + 0x20) << 0xf < 0) {
    param_2 = param_2 + 0x5c;
    HintPreloadData(param_2);
    do {
      ExclusiveAccess(param_2);
      bVar3 = (bool)hasExclusiveAccess(param_2);
    } while (!bVar3);
    *(int *)param_2 = *(int *)param_2 + -1;
    __mnt_drop_write(*(undefined4 *)(param_1 + 8));
  }
LAB_c0490c5a:
  path_put(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return iVar2;
}
