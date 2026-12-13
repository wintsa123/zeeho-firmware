// 功能：复制 page_from_iter。
// 名称：copy_page_from_iter
// 地址：0xc053b484
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint copy_page_from_iter(int param_1,int param_2,uint param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auStack_a0 [128];

  if ((int)(*param_4 << 0x1c) < 0) {
    warn_slowpath_null("lib/iov_iter.c",0x261);
    return 0;
  }
  if ((*param_4 & 6) != 0) {
    iVar2 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
    uVar4 = copy_from_iter((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_2,param_3,
                           param_4);
    iVar2 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    return uVar4;
  }
  uVar4 = param_4[2];
  if (param_3 <= param_4[2]) {
    uVar4 = param_3;
  }
  if (uVar4 != 0) {
    piVar6 = (int *)param_4[3];
    uVar5 = param_4[1];
    uVar3 = piVar6[1] - uVar5;
    if (uVar4 <= piVar6[1] - uVar5) {
      uVar3 = uVar4;
    }
    param_2 = param_2 + (param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
    iVar2 = arm_copy_from_user(param_2,*piVar6 + uVar5,uVar3);
    uVar8 = iVar2 + (uVar4 - uVar3);
    uVar5 = uVar5 + (uVar3 - iVar2);
    if (iVar2 == 0 && uVar8 != 0) {
      param_2 = param_2 + (uVar3 - iVar2);
      piVar7 = piVar6;
      do {
        piVar6 = piVar7 + 2;
        uVar3 = piVar7[3];
        if (uVar8 <= (uint)piVar7[3]) {
          uVar3 = uVar8;
        }
        iVar2 = arm_copy_from_user(param_2,*piVar6);
        uVar5 = uVar3 - iVar2;
        uVar8 = uVar8 + (iVar2 - uVar3);
        param_2 = param_2 + uVar5;
        piVar7 = piVar6;
      } while (iVar2 == 0 && uVar8 != 0);
    }
    puVar1 = (uint *)(piVar6 + 1);
    uVar3 = param_4[3];
    if (uVar5 == *puVar1) {
      piVar6 = piVar6 + 2;
    }
    iVar2 = param_4[2] - uVar4;
    if (uVar5 == *puVar1) {
      uVar5 = 0;
    }
    param_4[1] = uVar5;
    uVar4 = uVar4 - uVar8;
    param_4[2] = iVar2 + uVar8;
    param_4[3] = (uint)piVar6;
    param_4[4] = param_4[4] - ((int)((int)piVar6 - uVar3) >> 3);
  }
  return uVar4;
}
