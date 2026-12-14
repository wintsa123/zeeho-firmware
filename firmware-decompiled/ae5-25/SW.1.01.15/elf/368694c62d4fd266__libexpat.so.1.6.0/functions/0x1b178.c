// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b130，操作全局量 LAB_0001b3a2、LAB_0001b1d2，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0001b178
// 地址：0x1b178
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b178(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 local_1c;

  if (param_2 == param_3) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) goto LAB_0001b3a2;
    pbVar5 = param_2 + 2;
    iVar2 = (**(code **)(param_1 + 0x158))();
joined_r0x0001b2dc:
    if (iVar2 != 0) {
LAB_0001b1d2:
      if (param_3 == pbVar5) {
        return 0xffffffff;
      }
      pbVar3 = pbVar5;
      switch(*(undefined1 *)((uint)*pbVar5 + param_1 + 0x4c)) {
      case 5:
        if ((int)param_3 - (int)pbVar5 < 2) goto LAB_0001b3a2;
        iVar2 = (**(code **)(param_1 + 0x14c))(param_1,pbVar5);
        uVar1 = 0;
        if (iVar2 != 0) {
          pbVar5 = pbVar5 + 2;
          goto LAB_0001b1d2;
        }
        break;
      case 6:
        if ((int)param_3 - (int)pbVar5 < 3) goto LAB_0001b3a2;
        iVar2 = (**(code **)(param_1 + 0x150))(param_1,pbVar5);
        uVar1 = 0;
        if (iVar2 != 0) {
          pbVar5 = pbVar5 + 3;
          goto LAB_0001b1d2;
        }
        break;
      case 7:
        if ((int)param_3 - (int)pbVar5 < 4) goto LAB_0001b3a2;
        iVar2 = (**(code **)(param_1 + 0x154))(param_1,pbVar5);
        uVar1 = 0;
        if (iVar2 != 0) {
          pbVar5 = pbVar5 + 4;
          goto LAB_0001b1d2;
        }
        break;
      default:
switchD_0001b1e6_caseD_8:
        *param_4 = pbVar3;
        return 0;
      case 9:
      case 10:
      case 0x15:
        local_1c = 0xb;
        if ((int)pbVar5 - (int)param_2 == 3) {
          iVar2 = FUN_0001b130(param_2,&local_1c);
          uVar1 = 0;
          if (iVar2 == 0) break;
        }
        if (param_3 == pbVar5 + 1) {
          return 0xffffffff;
        }
        uVar4 = (uint)pbVar5[1];
        param_2 = pbVar5 + 1;
        goto LAB_0001b262;
      case 0xf:
        local_1c = 0xb;
        if ((int)pbVar5 - (int)param_2 == 3) {
          iVar2 = FUN_0001b130(param_2,&local_1c);
          uVar1 = 0;
          if (iVar2 == 0) break;
        }
        pbVar3 = pbVar5 + 1;
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        if (pbVar5[1] != 0x3e) goto switchD_0001b1e6_caseD_8;
        pbVar5 = pbVar5 + 2;
        uVar1 = local_1c;
        break;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        goto switchD_0001b1e6_caseD_16;
      }
      *param_4 = pbVar5;
      return uVar1;
    }
  default:
switchD_0001b19a_caseD_8:
    uVar1 = 0;
    *param_4 = param_2;
    break;
  case 6:
    if (2 < (int)param_3 - (int)param_2) {
      pbVar5 = param_2 + 3;
      iVar2 = (**(code **)(param_1 + 0x15c))();
      goto joined_r0x0001b2dc;
    }
    goto LAB_0001b3a2;
  case 7:
    if (3 < (int)param_3 - (int)param_2) {
      pbVar5 = param_2 + 4;
      iVar2 = (**(code **)(param_1 + 0x160))();
      goto joined_r0x0001b2dc;
    }
LAB_0001b3a2:
    uVar1 = 0xfffffffe;
    break;
  case 0x16:
  case 0x18:
    pbVar5 = param_2 + 1;
    goto LAB_0001b1d2;
  }
  return uVar1;
switchD_0001b1e6_caseD_16:
  pbVar5 = pbVar5 + 1;
  goto LAB_0001b1d2;
LAB_0001b262:
  switch(*(undefined1 *)(uVar4 + param_1 + 0x4c)) {
  case 0:
  case 1:
  case 8:
    goto switchD_0001b19a_caseD_8;
  default:
    param_2 = param_2 + 1;
    break;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) goto LAB_0001b3a2;
    iVar2 = (**(code **)(param_1 + 0x164))(param_1,param_2);
    if (iVar2 != 0) goto switchD_0001b19a_caseD_8;
    param_2 = param_2 + 2;
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) goto LAB_0001b3a2;
    iVar2 = (**(code **)(param_1 + 0x168))(param_1,param_2);
    if (iVar2 != 0) goto switchD_0001b19a_caseD_8;
    param_2 = param_2 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) goto LAB_0001b3a2;
    iVar2 = (**(code **)(param_1 + 0x16c))(param_1,param_2);
    if (iVar2 != 0) goto switchD_0001b19a_caseD_8;
    param_2 = param_2 + 4;
    break;
  case 0xf:
    goto switchD_0001b274_caseD_f;
  }
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  uVar4 = (uint)*param_2;
  goto LAB_0001b262;
switchD_0001b274_caseD_f:
  if (param_3 == param_2 + 1) {
    return 0xffffffff;
  }
  uVar4 = (uint)param_2[1];
  if (uVar4 == 0x3e) {
    *param_4 = param_2 + 2;
    return local_1c;
  }
  param_2 = param_2 + 1;
  goto LAB_0001b262;
}
