// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a941c、FUN_001a0ff0、FUN_001b0928、SBORROW4、FUN_0019c0d4，操作全局量 LAB_001af422、LAB_001af1ba，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001af184
// 地址：0x1af184
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001af184(int *param_1,char *param_2,uint param_3,int *param_4,int *param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_2c [8];

  iVar6 = *param_1;
  *param_4 = 0;
  iVar5 = (int)param_3 >> 0x1f;
  if ((((int)((uint)*(byte *)(iVar6 + 0xa70) << 0x1e) < 0) &&
      (-1 < (int)((uint)*(byte *)(iVar6 + 0x564) << 0x1c))) &&
     (iVar3 = FUN_001a941c(param_1,1,param_2,param_3), iVar3 != 0)) {
LAB_001af422:
    *param_5 = iVar3;
    return 6;
  }
LAB_001af1ba:
  if (param_3 == 0 && iVar5 == 0) {
    return 0;
  }
LAB_001af1c0:
switchD_001af1c6_switchD:
  switch(param_1[10]) {
  case 0:
    iVar3 = FUN_001a0ff0(*param_2);
    if (iVar3 != 0) {
      iVar3 = param_1[9];
      if (0xf < iVar3) {
        return 1;
      }
      bVar7 = param_3 != 0;
      param_3 = param_3 - 1;
      iVar5 = iVar5 + -1 + (uint)bVar7;
      *(char *)((int)param_1 + iVar3 + 0x10) = *param_2;
      param_1[9] = iVar3 + 1;
      param_2 = param_2 + 1;
      goto LAB_001af1ba;
    }
    if (param_1[9] != 0) {
      *(undefined1 *)((int)param_1 + param_1[9] + 0x10) = 0;
      iVar3 = FUN_001b0928(param_1 + 4,auStack_2c,0x10,param_1 + 0xc);
      if (iVar3 == 0) {
        param_1[10] = 1;
        goto LAB_001af1ba;
      }
    }
    return 2;
  case 1:
    if (*param_2 != '\n') goto LAB_001af278;
    if (param_1[0xd] == 0 && param_1[0xc] == 0) {
      param_1[10] = 5;
      param_1[0xbc] = 0;
    }
    else {
      param_1[10] = 2;
    }
    bVar7 = param_3 != 0;
    param_3 = param_3 - 1;
    iVar5 = iVar5 + -1 + (uint)bVar7;
    param_2 = param_2 + 1;
    goto LAB_001af1ba;
  case 2:
    uVar2 = param_1[0xc];
    iVar3 = param_1[0xd];
    if ((int)((iVar5 - iVar3) - (uint)(param_3 < uVar2)) < 0 !=
        (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)(param_3 < uVar2)))) {
      iVar3 = iVar5;
      uVar2 = param_3;
    }
    uVar2 = FUN_0019c0d4(uVar2,iVar3);
    if ((-1 < (int)((uint)*(byte *)(*param_1 + 0xa70) << 0x1e)) &&
       (-1 < (int)((uint)*(byte *)(iVar6 + 0x564) << 0x1c))) {
      if (((*(byte *)(*param_1 + 0xa70) & 4) == 0) && (*(int *)(iVar6 + 0x104) != 0)) {
        iVar3 = FUN_001afaa0(param_1);
      }
      else {
        iVar3 = FUN_001a941c(param_1,1,param_2,uVar2);
      }
      if (iVar3 != 0) goto LAB_001af422;
    }
    param_2 = param_2 + uVar2;
    iVar3 = param_1[0xc] - uVar2;
    iVar4 = param_1[0xd] - (uint)((uint)param_1[0xc] < uVar2);
    *param_4 = *param_4 + uVar2;
    bVar7 = param_3 < uVar2;
    param_3 = param_3 - uVar2;
    iVar5 = iVar5 - (uint)bVar7;
    param_1[0xc] = iVar3;
    param_1[0xd] = iVar4;
    if (iVar4 == 0 && iVar3 == 0) {
      param_1[10] = 3;
    }
    goto LAB_001af1ba;
  case 3:
    if (*param_2 == '\n') {
      bVar7 = param_3 != 0;
      param_3 = param_3 - 1;
      param_1[9] = 0;
      param_1[0xe] = 0;
      iVar5 = iVar5 + -1 + (uint)bVar7;
      param_1[10] = 0;
      param_2 = param_2 + 1;
      goto LAB_001af1ba;
    }
    if (*param_2 == '\r') {
      bVar7 = param_3 != 0;
      param_3 = param_3 - 1;
      iVar5 = iVar5 + -1 + (uint)bVar7;
      param_2 = param_2 + 1;
      goto LAB_001af1ba;
    }
    break;
  case 4:
    if (*param_2 == '\n') {
      iVar5 = FUN_0019c0d4(param_3 - 1,iVar5 + -1 + (uint)(param_3 != 0));
      param_1[0xe] = iVar5;
      return 0xffffffff;
    }
    break;
  case 5:
    iVar3 = param_1[0xbc];
    if (*param_2 == '\n' || *param_2 == '\r') {
      if (iVar3 == 0) {
        param_1[10] = 7;
        goto LAB_001af1ba;
      }
      param_1[0xbc] = iVar3 + 1;
      *(undefined1 *)(param_1[0xba] + iVar3) = 0xd;
      iVar3 = param_1[0xbc];
      param_1[0xbc] = iVar3 + 1;
      *(undefined1 *)(param_1[0xba] + iVar3) = 10;
      *(undefined1 *)(param_1[0xba] + param_1[0xbc]) = 0;
      if ((-1 < (int)((uint)*(byte *)(iVar6 + 0xa70) << 0x1e)) &&
         (iVar3 = FUN_001a941c(param_1,2,param_1[0xba],param_1[0xbc]), iVar3 != 0))
      goto LAB_001af422;
      param_1[0xbc] = 0;
      param_1[10] = 6;
      if (*param_2 != '\n') {
LAB_001af278:
        bVar7 = param_3 != 0;
        param_3 = param_3 - 1;
        iVar5 = iVar5 + -1 + (uint)bVar7;
        param_2 = param_2 + 1;
      }
    }
    else {
      iVar4 = param_1[0xbb];
      if (iVar3 < iVar4) {
        iVar4 = param_1[0xba];
      }
      else {
        if (iVar4 == 0) {
          param_1[0xbb] = 0x80;
          iVar4 = (*DAT_003624dc)(0x83);
        }
        else {
          param_1[0xbb] = iVar4 * 2;
          iVar4 = (*DAT_003624e4)(param_1[0xba],iVar4 * 2 + 3);
        }
        if (iVar4 == 0) {
          return 5;
        }
        iVar3 = param_1[0xbc];
        param_1[0xba] = iVar4;
      }
      bVar7 = param_3 != 0;
      param_3 = param_3 - 1;
      param_1[0xbc] = iVar3 + 1;
      iVar5 = iVar5 + -1 + (uint)bVar7;
      *(char *)(iVar4 + iVar3) = *param_2;
      param_2 = param_2 + 1;
    }
    goto LAB_001af1ba;
  case 6:
    if (*param_2 == '\n') {
      bVar7 = param_3 != 0;
      param_3 = param_3 - 1;
      param_1[10] = 7;
      iVar5 = iVar5 + -1 + (uint)bVar7;
      param_2 = param_2 + 1;
      goto LAB_001af1ba;
    }
    break;
  case 7:
    goto switchD_001af1c6_caseD_7;
  default:
    goto switchD_001af1c6_switchD;
  }
  return 3;
switchD_001af1c6_caseD_7:
  cVar1 = *param_2;
  if (cVar1 == '\r' || cVar1 == '\n') goto code_r0x001af1e2;
  param_1[10] = 5;
  goto LAB_001af1ba;
code_r0x001af1e2:
  if (cVar1 == '\r') {
    bVar7 = param_3 != 0;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
    iVar5 = iVar5 + -1 + (uint)bVar7;
  }
  param_1[10] = 4;
  if (param_3 == 0 && iVar5 == 0) {
    return 0;
  }
  goto LAB_001af1c0;
}
