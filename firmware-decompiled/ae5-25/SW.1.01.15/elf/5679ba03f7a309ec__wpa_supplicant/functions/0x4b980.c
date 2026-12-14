// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0004a202、FUN_0004b210、FUN_00048b44、FUN_00061934，使用字符串 "P2P: Conncap - in:%d role:%d"，并访问全局量 LAB_0004bad4，按多分支选择处理路径。
// 名称：FUN_0004b980
// 地址：0x4b980
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0004b980(int *param_1,int param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte local_1bd;
  undefined4 local_1bc;
  undefined1 auStack_1b8 [404];

  FUN_000204c8(2,"P2P: Conncap - in:%d role:%d",param_2,param_3);
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  local_1bc = 100;
  if (((param_4 != (int *)0x0) && (param_5 != (int *)0x0)) &&
     (iVar1 = FUN_0004a202(param_1,0,param_4,param_5,0,auStack_1b8,&local_1bc), iVar1 == 0)) {
    iVar1 = *param_4;
    if (iVar1 == 0) {
      iVar1 = *param_5;
    }
    FUN_0004b210(*param_1,iVar1);
  }
  iVar1 = FUN_00048b44(param_1);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00061934(*(undefined4 *)(iVar1 + 0xb50));
  }
  iVar3 = FUN_0004a05e(param_1[0x33]);
  iVar4 = FUN_0004a074(param_1);
  iVar7 = *(int *)*param_1;
  while ((iVar7 != 0 &&
         ((iVar5 = FUN_000488d8(iVar7), iVar5 == 0 ||
          (*(int *)(*(int *)(iVar7 + 0xf4) + 0x230) != 0))))) {
    iVar7 = *(int *)(iVar7 + 0x18);
  }
  FUN_000204c8(2,"P2P: GO(iface)=%p members=%u CLI(iface)=%p persistent(ssid)=%p",iVar1,iVar2,iVar7,
               iVar3);
  if (iVar4 == 0) {
    FUN_000204c8(2,"P2P: p2p_no_group_iface");
    if (iVar7 != 0) {
      return 0;
    }
    if (iVar1 != 0) {
      if (param_3 == 2) {
        return 0;
      }
      if (param_2 == 4) {
        return 0;
      }
      iVar1 = FUN_0006193a(*(undefined4 *)(iVar1 + 0xb50));
      if (iVar1 == 0) {
        return 4;
      }
      return 0;
    }
    if (iVar3 == 0) goto LAB_0004bad4;
    if (param_3 < 2) {
      if (param_2 == 0) {
        return 6;
      }
      if (param_2 == 1) {
        iVar1 = FUN_000250fc(&local_1bd,1);
        if (iVar1 < 0) {
          return 2;
        }
        if ((local_1bd & 1) == 0) {
          return 4;
        }
        return 2;
      }
      switch(param_2) {
      case 2:
        goto switchD_0004bbf4_caseD_2;
      default:
        goto LAB_0004bacc;
      case 4:
        break;
      case 5:
      case 6:
switchD_0004bbf4_caseD_5:
        iVar2 = FUN_000250fc(&local_1bd,1);
        if (-1 < iVar2) {
          if ((local_1bd & 1) == 0) {
            param_3 = 4;
          }
          else {
            param_3 = 2;
          }
          goto switchD_0004ba82_caseD_0;
        }
      }
      goto switchD_0004bbf4_caseD_4;
    }
LAB_0004ba7c:
    switch(param_2) {
    case 0:
    case 1:
      break;
    case 2:
      if (param_3 == 2) {
        return 0;
      }
      goto switchD_0004bbf4_caseD_2;
    default:
      goto LAB_0004bacc;
    case 4:
      if (param_3 == 4) {
        return 0;
      }
      if (iVar7 == 0) {
        return 2;
      }
      return 0;
    case 5:
    case 6:
      if ((((int)(param_3 << 0x1e) < 0) && (iVar1 == 0)) && (iVar7 == 0)) {
        return 2;
      }
    }
  }
  else {
LAB_0004bad4:
    if (1 < param_3) goto LAB_0004ba7c;
    switch(param_2) {
    case 0:
    case 1:
      if (iVar7 != 0) goto switchD_0004bbf4_caseD_2;
      if (iVar2 == 0) {
        param_3 = 1;
      }
      else {
        if (param_2 != 0) goto switchD_0004bbf4_caseD_4;
        param_3 = 6;
      }
      break;
    default:
      goto LAB_0004bacc;
    case 4:
      if (iVar7 == 0) {
switchD_0004bbf4_caseD_4:
        param_3 = 2;
      }
      else {
        param_3 = 0;
      }
      break;
    case 5:
    case 6:
      if (iVar7 == 0) goto switchD_0004bbf4_caseD_5;
    case 2:
switchD_0004bbf4_caseD_2:
      param_3 = 4;
    }
  }
switchD_0004ba82_caseD_0:
  if (-1 < (int)(param_3 << 0x1d)) {
    if (param_2 != 0) {
      return param_3;
    }
    if (-1 < (int)(param_3 << 0x1f)) {
      return param_3;
    }
  }
  if ((iVar1 != 0) && (iVar2 = FUN_0006193a(*(undefined4 *)(iVar1 + 0xb50)), iVar2 != 0)) {
    param_3 = param_3 & 0xfb;
  }
  iVar2 = FUN_0004a05e(param_1[0x33]);
  if (iVar2 != 0) {
    return param_3;
  }
  if (iVar1 != 0) {
    return param_3;
  }
  if (iVar4 == 0) {
    uVar6 = *(undefined4 *)(*param_1 + 0x60);
    if (param_1[0x2b1] == 0) {
      param_1 = param_1 + 0x11;
    }
    else {
      param_1 = (int *)(param_1[4] + 0x44);
    }
  }
  else {
    iVar1 = FUN_0004b7e8(param_1,5);
    if (iVar1 < 0) {
      FUN_000204c8(5,"P2P: Failed to allocate a new interface for the group");
LAB_0004bacc:
      return 0;
    }
    iVar1 = *param_1;
    param_1 = param_1 + 0x2b4;
    uVar6 = *(undefined4 *)(iVar1 + 0x60);
    *(byte *)(iVar1 + 0xb4) = *(byte *)(iVar1 + 0xb4) | 0x10;
  }
  FUN_00053cc4(uVar6,param_1);
  return param_3;
}
