// 功能：功能未能确认；可见对 gckKERNEL_DeleteName、gckKERNEL_Destroy 的调用。
// 名称：gckGALDEVICE_Destroy.part.0
// 地址：0xc056a0b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckGALDEVICE_Destroy_part_0(int *param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  if (param_1[0x2b] == -1) {
    if (param_1[0x2c] == -1) {
      if (param_1[0x2d] == -1) {
        iVar1 = 0;
        goto LAB_c056a0e0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  iVar1 = param_1[iVar1 + 1];
LAB_c056a0e0:
  if (param_1[7] != 0) {
    gckKERNEL_DeleteName(iVar1);
    param_1[7] = 0;
  }
  if (param_1[0xc] != 0) {
    gckKERNEL_DeleteName(iVar1);
    param_1[0xc] = 0;
  }
  if (param_1[0x12] != 0) {
    gckKERNEL_DeleteName(iVar1);
    param_1[0x12] = 0;
  }
  piVar2 = param_1 + 1;
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      gckKERNEL_Destroy();
      *piVar2 = 0;
    }
    piVar2 = piVar3;
  } while (param_1 + 4 != piVar3);
  if (param_1[8] != 0) {
    iounmap();
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    gckVIDMEM_Destroy();
    param_1[9] = 0;
  }
  if (param_1[0xd] != 0) {
    iounmap();
    param_1[0xd] = 0;
  }
  if (param_1[0xe] != 0) {
    gckVIDMEM_Destroy();
    param_1[0xe] = 0;
  }
  if (param_1[0x10] != 0) {
    if (param_1[0x14] == 0) {
      gckOS_FreeContiguous
                (*param_1,param_1[0x11],param_1[0x10],*(int *)(param_1[0x11] + 0xc) << 0xc);
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  if ((param_1[0x29] != 0) && (param_1[0x16] == 0)) {
    __release_region(&DAT_c0807838,param_1[0x29],param_1[0x2a]);
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
  }
  if (param_1[0xf] != 0) {
    gckVIDMEM_Destroy();
    param_1[0xf] = 0;
  }
  if ((param_1[0x4d] != 0) && (gckDEBUGFS_FreeNode(), param_1[0x4d] != 0)) {
    kfree();
    param_1[0x4d] = 0;
  }
  if (param_1[0x19] != 0) {
    if (param_1[0x23] != 0) {
      iounmap();
      if (param_1[0x23] != 0) {
        __release_region(&DAT_c0807838,param_1[0x23],param_1[0x26]);
      }
    }
    param_1[0x19] = 0;
    param_1[0x23] = 0;
    param_1[0x26] = 0;
  }
  if (param_1[0x1a] != 0) {
    if (param_1[0x24] != 0) {
      iounmap();
      if (param_1[0x24] != 0) {
        __release_region(&DAT_c0807838,param_1[0x24],param_1[0x27]);
      }
    }
    param_1[0x1a] = 0;
    param_1[0x24] = 0;
    param_1[0x27] = 0;
  }
  if (param_1[0x1b] != 0) {
    if (param_1[0x25] != 0) {
      iounmap();
      if (param_1[0x25] != 0) {
        __release_region(&DAT_c0807838,param_1[0x25],param_1[0x28]);
      }
    }
    param_1[0x1b] = 0;
    param_1[0x25] = 0;
    param_1[0x28] = 0;
  }
  if (*param_1 != 0) {
    gckOS_Destroy();
    *param_1 = 0;
  }
  if (param_1[0x4e] != 0) {
    gckDEBUGFS_DIR_RemoveFiles(param_1 + 0x4e,&PTR_s_info_c076bba4_0xc_c0821168,7);
    gckDEBUGFS_DIR_Deinit(param_1 + 0x4e);
  }
  kfree(param_1);
  return;
}
