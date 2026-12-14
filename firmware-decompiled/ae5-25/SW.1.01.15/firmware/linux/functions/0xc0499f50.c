// 功能：路径遍历初始化 nameidata：根据 LOOKUP_ROOT/绝对路径/相对路径（pwd 或 dirfd）设置 nd->root 与初始 path，校验 nd->flags，处理 LOOKUP_JUMPED 与 fd 引用，失败返回错误。
// 名称：path_init
// 地址：0xc0499f50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * path_init(undefined4 *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_98 [128];

  pcVar7 = *(char **)param_1[0x1c];
  if (*pcVar7 == '\0') {
    param_2 = param_2 & 0xffffffbf;
  }
  param_1[9] = param_2 | 0x1010;
  param_1[0xc] = 1;
  param_1[0xd] = 0;
  if ((param_2 & 0x2000) == 0) {
    *param_1 = 0;
    iVar5 = _DAT_c08448ac;
    param_1[6] = 0;
    param_1[1] = 0;
    do {
      iVar6 = iVar5;
      iVar5 = _DAT_c08448ac;
    } while (iVar6 << 0x1f < 0);
    param_1[0xb] = iVar6;
    if (*pcVar7 == '/') {
      set_root(param_1);
      iVar5 = nd_jump_root(param_1);
      if (iVar5 == 0) {
        return pcVar7;
      }
      param_1[6] = 0;
      return &DAT_fffffff6;
    }
    if (param_1[0x20] == -100) {
      iVar5 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x32c);
      if (-1 < (int)(param_2 << 0x19)) {
        uVar4 = *(undefined4 *)(iVar5 + 0x1c);
        *param_1 = *(undefined4 *)(iVar5 + 0x18);
        param_1[1] = uVar4;
        path_get(param_1);
        param_1[8] = *(undefined4 *)(param_1[1] + 0x28);
        return pcVar7;
      }
      do {
        do {
          iVar6 = *(int *)(iVar5 + 4);
        } while (iVar6 << 0x1f < 0);
        iVar3 = *(int *)(iVar5 + 0x1c);
        *param_1 = *(undefined4 *)(iVar5 + 0x18);
        param_1[1] = iVar3;
        param_1[8] = *(undefined4 *)(iVar3 + 0x28);
        iVar1 = *(int *)(iVar3 + 4);
        while (iVar1 << 0x1f < 0) {
          iVar1 = *(int *)(iVar3 + 4);
        }
        param_1[10] = iVar1;
      } while (*(int *)(iVar5 + 4) != iVar6);
      return pcVar7;
    }
    uVar8 = __fdget_raw();
    uVar9 = uVar8 & 0xfffffffc;
    if (uVar9 == 0) {
      return &DAT_fffffff7;
    }
    if ((*pcVar7 == '\0') || ((**(uint **)(uVar9 + 0xc) & 0x700000) == 0x200000)) {
      uVar4 = *(undefined4 *)(uVar9 + 0xc);
      *param_1 = *(undefined4 *)(uVar9 + 8);
      param_1[1] = uVar4;
      if ((int)(param_2 << 0x19) < 0) {
        iVar6 = param_1[1];
        param_1[8] = *(undefined4 *)(iVar6 + 0x28);
        iVar5 = *(int *)(iVar6 + 4);
        while (iVar5 << 0x1f < 0) {
          iVar5 = *(int *)(iVar6 + 4);
        }
        param_1[10] = iVar5;
      }
      else {
        path_get(param_1);
        param_1[8] = *(undefined4 *)(param_1[1] + 0x28);
      }
      if ((int)(uVar8 << 0x1f) < 0) {
        fput(uVar9);
        return pcVar7;
      }
      return pcVar7;
    }
    if ((int)(uVar8 << 0x1f) < 0) {
      fput(uVar9);
      return (char *)0xffffffec;
    }
LAB_c0499f96:
    pcVar7 = (char *)0xffffffec;
  }
  else {
    uVar8 = ((uint *)param_1[7])[10];
    if (*pcVar7 != '\0') {
      if ((*(uint *)param_1[7] & 0x700000) != 0x200000) goto LAB_c0499f96;
      pcVar2 = (char *)inode_permission(uVar8);
      if (pcVar2 != (char *)0x0) {
        return pcVar2;
      }
    }
    param_1[8] = uVar8;
    *param_1 = param_1[6];
    param_1[1] = param_1[7];
    if ((int)(param_2 << 0x19) < 0) {
      iVar5 = *(int *)(param_1[1] + 4);
      while (iVar5 << 0x1f < 0) {
        iVar5 = *(int *)(param_1[1] + 4);
      }
      param_1[10] = iVar5;
      iVar6 = _DAT_c08448ac;
      param_1[0x1f] = iVar5;
      do {
        iVar5 = iVar6;
        iVar6 = _DAT_c08448ac;
      } while (iVar5 << 0x1f < 0);
      param_1[0xb] = iVar5;
      return pcVar7;
    }
    path_get(param_1);
  }
  return pcVar7;
}
