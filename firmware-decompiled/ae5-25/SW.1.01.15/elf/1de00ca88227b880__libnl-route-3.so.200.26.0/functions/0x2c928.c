// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、nl_addr_cmp、rtnl_link_af_data_compare、FUN_0002f948，操作全局量 LAB_0002c95c、LAB_0002ccc0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c928
// 地址：0x2c928
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

ulonglong FUN_0002c928(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar3 = 0;
  if ((param_3 & 0x800) != 0) {
    if (((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x800) == 0) {
      uVar3 = 0;
      if ((*(uint *)(param_2 + 0x20) & *(uint *)(param_1 + 0x20) & 0x800) != 0) {
        if (*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40)) goto LAB_0002c95c;
        uVar3 = 0;
      }
    }
    else {
LAB_0002c95c:
      uVar3 = 0x800;
    }
  }
  uVar4 = 0;
  if ((param_3 & 1) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 1) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 1) != 0 &&
        (*(int *)(param_1 + 0x4c) != *(int *)(param_2 + 0x4c))))) {
      uVar3 = uVar3 | 1;
    }
  }
  if ((param_3 & 2) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 2) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 2) != 0 &&
        (*(int *)(param_1 + 0x50) != *(int *)(param_2 + 0x50))))) {
      uVar3 = uVar3 | 2;
    }
  }
  if ((param_4 & 1) != 0) {
    if ((((*(uint *)(param_1 + 0x24) ^ *(uint *)(param_2 + 0x24)) & 1) != 0) ||
       (((*(uint *)(param_1 + 0x24) & *(uint *)(param_2 + 0x24) & 1) != 0 &&
        (*(int *)(param_1 + 0x54) != *(int *)(param_2 + 0x54))))) {
      uVar4 = 1;
    }
  }
  if ((param_3 & 4) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 4) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 4) != 0 &&
        (*(int *)(param_1 + 0x58) != *(int *)(param_2 + 0x58))))) {
      uVar3 = uVar3 | 4;
    }
  }
  if ((param_3 & 8) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 8) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 8) != 0 &&
        (*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c))))) {
      uVar3 = uVar3 | 8;
    }
  }
  if ((param_3 & 0x10) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x10) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x10) != 0 &&
        (*(int *)(param_1 + 0x60) != *(int *)(param_2 + 0x60))))) {
      uVar3 = uVar3 | 0x10;
    }
  }
  if ((param_3 & 0x1000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x1000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x1000) != 0 &&
        (*(int *)(param_1 + 0x38) != *(int *)(param_2 + 0x38))))) {
      uVar3 = uVar3 | 0x1000;
    }
  }
  if ((param_3 & 0x10000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x10000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x10000) != 0 &&
        (*(char *)(param_1 + 0x2b8) != *(char *)(param_2 + 0x2b8))))) {
      uVar3 = uVar3 | 0x10000;
    }
  }
  if ((param_3 & 0x20000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x20000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x20000) != 0 &&
        (*(char *)(param_1 + 0x2b9) != *(char *)(param_2 + 0x2b9))))) {
      uVar3 = uVar3 | 0x20000;
    }
  }
  if ((param_3 & 0x20) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x20) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x20) != 0 &&
        (iVar2 = strcmp((char *)(param_1 + 0x6c),(char *)(param_2 + 0x6c)), iVar2 != 0)))) {
      uVar3 = uVar3 | 0x20;
    }
  }
  if ((param_3 & 0x400) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x400) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x400) != 0 &&
        (iVar2 = strcmp((char *)(param_1 + 0x28),(char *)(param_2 + 0x28)), iVar2 != 0)))) {
      uVar3 = uVar3 | 0x400;
    }
  }
  if ((param_3 & 0x80) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x80) != 0) ||
       ((uVar1 = *(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x80, uVar1 != 0 &&
        (iVar2 = nl_addr_cmp(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_2 + 100),0,uVar1,
                             param_4), iVar2 != 0)))) {
      uVar3 = uVar3 | 0x80;
    }
  }
  if ((param_3 & 0x100) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x100) != 0) ||
       ((uVar1 = *(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x100, uVar1 != 0 &&
        (iVar2 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_2 + 0x68),0,uVar1
                             ,param_4), iVar2 != 0)))) {
      uVar3 = uVar3 | 0x100;
    }
  }
  if ((param_3 & 0x80000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x80000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x80000) != 0 &&
        (iVar2 = strcmp(*(char **)(param_1 + 0x380),*(char **)(param_2 + 0x380)), iVar2 != 0)))) {
      uVar3 = uVar3 | 0x80000;
    }
  }
  if ((param_3 & 0x100000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x100000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x100000) != 0 &&
        (*(int *)(param_1 + 0x2b4) != *(int *)(param_2 + 0x2b4))))) {
      uVar3 = uVar3 | 0x100000;
    }
  }
  if ((param_3 & 0x200000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x200000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x200000) != 0 &&
        (*(int *)(param_1 + 900) != *(int *)(param_2 + 900))))) {
      uVar3 = uVar3 | 0x200000;
    }
  }
  if ((param_3 & 0x400000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x400000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x400000) != 0 &&
        (*(int *)(param_1 + 0x388) != *(int *)(param_2 + 0x388))))) {
      uVar3 = uVar3 | 0x400000;
    }
  }
  if ((param_3 & 0x800000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x800000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x800000) != 0 &&
        (*(int *)(param_1 + 0x38c) != *(int *)(param_2 + 0x38c))))) {
      uVar3 = uVar3 | 0x800000;
    }
  }
  if ((param_3 & 0x1000000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x1000000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x1000000) != 0 &&
        (*(int *)(param_1 + 0x398) != *(int *)(param_2 + 0x398))))) {
      uVar3 = uVar3 | 0x1000000;
    }
  }
  if ((param_5 & 1) == 0) {
    if ((param_3 & 0x200) != 0) {
      if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x200) != 0) ||
         (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x200) != 0 &&
          (*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44))))) goto LAB_0002ccc0;
    }
LAB_0002cc4c:
    if (*(int *)(param_1 + 0x38) == *(int *)(param_2 + 0x38)) {
LAB_0002cccc:
      iVar2 = rtnl_link_af_data_compare(param_1,param_2);
      if (iVar2 != 0) {
        if (((param_3 & 0x4000000) != 0) &&
           (((*(uint *)(param_1 + 0x20) | *(uint *)(param_2 + 0x20)) & 0x4000000) != 0)) {
          uVar3 = uVar3 | 0x4000000;
        }
        goto LAB_0002cc86;
      }
    }
  }
  else {
    if ((param_3 & 0x200) == 0) goto LAB_0002cc4c;
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x200) == 0) &&
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x200) == 0 ||
        (((*(uint *)(param_1 + 0x44) ^ *(uint *)(param_2 + 0x44)) & *(uint *)(param_2 + 0x2b0)) == 0
        )))) goto LAB_0002cc4c;
LAB_0002ccc0:
    uVar3 = uVar3 | 0x200;
    if (*(int *)(param_1 + 0x38) == *(int *)(param_2 + 0x38)) goto LAB_0002cccc;
  }
  if ((param_3 & 0x40000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x40000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x40000) != 0 &&
        (iVar2 = FUN_0002f948(param_1,param_2,param_5), iVar2 != 0)))) {
      return CONCAT44(uVar4,uVar3) | 0x40000;
    }
  }
LAB_0002cc86:
  return CONCAT44(uVar4,uVar3);
}
