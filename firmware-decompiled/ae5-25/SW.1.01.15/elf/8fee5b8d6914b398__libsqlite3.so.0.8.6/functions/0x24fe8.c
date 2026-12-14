// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017a50、FUN_0001e908、__errno_location、FUN_00017a6c，操作全局量 LAB_0002510c、LAB_0002501c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00024fe8
// 地址：0x24fe8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00024fe8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  uint local_40 [2];
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_2 <= (int)(uint)*(byte *)(param_1 + 0x10)) {
    return 0;
  }
  FUN_00017a50();
  iVar6 = *(int *)(param_1 + 8);
  uVar3 = (uint)*(byte *)(param_1 + 0x10);
  uVar4 = (uint)*(byte *)(iVar6 + 0x14);
  if (uVar3 != uVar4) {
    bVar7 = uVar4 == 2;
    if (uVar4 < 3) {
      bVar7 = param_2 == 1;
    }
    if (bVar7) goto LAB_0002510c;
    goto switchD_00025274_caseD_4;
  }
  if (param_2 == 1) {
LAB_0002510c:
    if (uVar4 - 1 < 2) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      uVar5 = 0;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
      goto LAB_0002501c;
    }
    local_30 = 1;
    uStack_2c = 0;
    local_38 = DAT_00099410;
    local_40[0] = 0;
    iStack_34 = DAT_00099410 >> 0x1f;
    iVar1 = FUN_0001e908(param_1,local_40);
    if (iVar1 != 0) goto LAB_00025258;
    local_38 = DAT_00099410 + 2;
    iStack_34 = local_38 >> 0x1f;
    local_30 = 0x1fe;
    uStack_2c = 0;
    iVar1 = FUN_0001e908(param_1,local_40);
    if (iVar1 == 0) {
      local_30 = 1;
      uStack_2c = 0;
      iStack_34 = DAT_00099410 >> 0x1f;
      local_38 = DAT_00099410;
      local_40[0] = CONCAT22(local_40[0]._2_2_,2);
      iVar1 = FUN_0001e908(param_1,local_40);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar6 + 0x10) = 1;
        *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
        goto LAB_00025102;
      }
      piVar2 = __errno_location();
      uVar5 = 0x80a;
      iVar6 = *piVar2;
    }
    else {
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      iStack_34 = DAT_00099410 >> 0x1f;
      if (iVar6 < 0x26) {
        switch(iVar6) {
        case 1:
          uVar5 = 3;
          break;
        default:
          goto switchD_0002517a_caseD_2;
        case 4:
        case 0xb:
        case 0xd:
        case 0x10:
        case 0x25:
switchD_0002517a_caseD_4:
          local_40[0] = CONCAT22(local_40[0]._2_2_,2);
          local_30 = 1;
          uStack_2c = 0;
          local_38 = DAT_00099410;
          FUN_0001e908(param_1,local_40);
          goto switchD_00025274_caseD_4;
        }
      }
      else {
        if (iVar6 == 0x6e) goto switchD_0002517a_caseD_4;
switchD_0002517a_caseD_2:
        uVar5 = 0xf0a;
      }
      local_40[0] = CONCAT22(local_40[0]._2_2_,2);
      local_30 = 1;
      uStack_2c = 0;
      local_38 = DAT_00099410;
      FUN_0001e908(param_1,local_40);
    }
    *(int *)(param_1 + 0x14) = iVar6;
    goto LAB_0002501c;
  }
  bVar7 = uVar3 == 2;
  if (uVar3 < 3) {
    bVar7 = param_2 == 4;
  }
  local_30 = 1;
  uStack_2c = 0;
  local_40[0] = local_40[0] & 0xffff;
  if (bVar7) {
    local_40[0] = 1;
    local_38 = DAT_00099410;
    iStack_34 = DAT_00099410 >> 0x1f;
    iVar1 = FUN_0001e908(param_1,local_40);
    if (iVar1 != 0) {
LAB_00025258:
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      if (iVar6 < 0x26) {
        if (iVar6 < 1) goto switchD_00025274_caseD_2;
        switch(iVar6) {
        case 1:
          uVar5 = 3;
          break;
        default:
          goto switchD_00025274_caseD_2;
        case 4:
        case 0xb:
        case 0xd:
        case 0x10:
        case 0x25:
          goto switchD_00025274_caseD_4;
        }
      }
      else {
        if (iVar6 == 0x6e) {
switchD_00025274_caseD_4:
          uVar5 = 5;
          goto LAB_0002501c;
        }
switchD_00025274_caseD_2:
        uVar5 = 0xf0a;
      }
      *(int *)(param_1 + 0x14) = iVar6;
      goto LAB_0002501c;
    }
LAB_000251d0:
    if (*(int *)(iVar6 + 0x10) < 2) {
      local_40[0] = CONCAT22(local_40[0]._2_2_,1);
LAB_0002505e:
      local_30 = 0x1fe;
      local_38 = DAT_00099410 + 2;
      goto LAB_00025078;
    }
    uVar5 = 5;
  }
  else {
    if (param_2 == 4) goto LAB_000251d0;
    local_40[0] = 1;
    if (param_2 != 2) goto LAB_0002505e;
    local_38 = DAT_00099410 + 1;
LAB_00025078:
    iStack_34 = local_38 >> 0x1f;
    uStack_2c = 0;
    iVar1 = FUN_0001e908(param_1,local_40);
    if (iVar1 == 0) {
LAB_00025102:
      uVar5 = 0;
      *(char *)(param_1 + 0x10) = (char)param_2;
      *(char *)(iVar6 + 0x14) = (char)param_2;
      goto LAB_0002501c;
    }
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 < 0x26) {
      switch(iVar1) {
      case 1:
        uVar5 = 3;
        *(undefined4 *)(param_1 + 0x14) = 1;
        break;
      default:
        goto switchD_0002509e_caseD_2;
      case 4:
      case 0xb:
      case 0xd:
      case 0x10:
      case 0x25:
switchD_0002509e_caseD_4:
        uVar5 = 5;
      }
    }
    else {
      if (iVar1 == 0x6e) goto switchD_0002509e_caseD_4;
switchD_0002509e_caseD_2:
      uVar5 = 0xf0a;
      *(int *)(param_1 + 0x14) = iVar1;
    }
    if (param_2 != 4) goto LAB_0002501c;
  }
  *(undefined1 *)(param_1 + 0x10) = 3;
  *(undefined1 *)(iVar6 + 0x14) = 3;
LAB_0002501c:
  FUN_00017a6c();
  return uVar5;
}
