// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005edd8、FUN_00099d3c、FUN_0005cec8、FUN_000a90b0、FUN_0005d35c，操作全局量 LAB_00061152、LAB_0006115e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000610bc
// 地址：0x610bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 FUN_000610bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;

  if (param_1 == 0) {
    return 2;
  }
  iVar1 = *(int *)(param_1 + 0xc0);
  iVar7 = param_1 + 0x90;
  if ((int)(uint)*(byte *)(param_1 + 0x3d) <= iVar1) {
    iVar1 = FUN_0005edd8(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x3c),3);
    param_2 = param_2 + iVar1;
    switch(*(undefined4 *)(param_1 + 0x8c)) {
    case 0:
      goto switchD_000610ec_caseD_0;
    case 1:
      goto switchD_000610ec_caseD_1;
    case 2:
      goto switchD_000610ec_caseD_2;
    default:
      uVar5 = 3;
      goto LAB_00061152;
    case 6:
    case 7:
    case 10:
      goto switchD_000610ec_caseD_6;
    }
  }
  switch(*(undefined4 *)(param_1 + 0x8c)) {
  case 0:
    goto switchD_000610ec_caseD_0;
  case 1:
switchD_000610ec_caseD_1:
    FUN_00099d3c(param_1 + 0x98,*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc),0);
    *(undefined4 *)(param_1 + 0xb4) = 1;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    iVar1 = FUN_0005cec8(param_1 + 0xc4,iVar7,param_3);
    uVar5 = 0;
    if (iVar1 != 0) {
      uVar5 = 5;
    }
    break;
  case 2:
switchD_000610ec_caseD_2:
    uVar2 = FUN_000a90b0(param_3,param_4);
    uVar4 = uVar2 & ~((int)uVar2 >> 0x20);
    if ((int)uVar2 < 0) {
      uVar4 = uVar2 + 0x1f;
    }
    iVar1 = (int)uVar4 >> 5;
    if (0x7fe < iVar1) {
      iVar1 = 0x7ff;
    }
    uVar5 = 0;
    FUN_0005d35c(param_1 + 0xc4,iVar7,iVar1,param_2);
    break;
  default:
    uVar5 = 3;
    goto LAB_0006115e;
  case 6:
  case 7:
  case 10:
switchD_000610ec_caseD_6:
    uVar2 = FUN_000a90b0(param_3,param_4);
    uVar5 = 0;
    uVar4 = uVar2 & ~((int)uVar2 >> 0x20);
    if ((int)uVar2 < 0) {
      uVar4 = uVar2 + 0x1f;
    }
    iVar1 = (int)uVar4 >> 5;
    if (0xfe < iVar1) {
      iVar1 = 0xff;
    }
    FUN_00060a74(param_1 + 0xc4,iVar7,param_2,iVar1,param_1 + 0x134);
  }
LAB_00061152:
  iVar1 = *(int *)(param_1 + 0xc0);
  if ((int)(uint)*(byte *)(param_1 + 0x3d) <= iVar1) goto LAB_000611bc;
  goto LAB_0006115e;
switchD_000610ec_caseD_0:
  if (*(int *)(param_1 + 0xc4) < *(int *)(param_1 + 200)) {
    if (*(int *)(param_1 + 0xb4) == 0) {
      FUN_0009a184(param_1 + 0x98,*(undefined4 *)(param_1 + 0x94));
    }
    else if (*(int *)(param_1 + 0x94) != 0) {
      FUN_00099f5c(param_1 + 0x98,*(undefined4 *)(param_1 + 0x90));
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    FUN_00099d3c(param_1 + 0x98,*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc));
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  uVar3 = FUN_0009a1c8(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0xcc) = uVar3;
  iVar1 = *(int *)(param_1 + 0xc0);
  if ((int)(uint)*(byte *)(param_1 + 0x3d) <= iVar1) {
LAB_000611bc:
    if (*(int *)(param_1 + 0xb4) == 0) {
      FUN_0009a184(param_1 + 0x98,*(undefined4 *)(param_1 + 0x94));
    }
    else if (*(int *)(param_1 + 0x94) != 0) {
      FUN_00099f5c(param_1 + 0x98,*(undefined4 *)(param_1 + 0x90));
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    uVar3 = FUN_0009a1c8(param_1 + 0x98);
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar1 + 3U < 0x20) {
      *(uint *)(param_1 + 0x94) = iVar1 + 3U;
      *(uint *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) << 3 | 5;
      if (*(int *)(param_1 + 0x8c) != 2) goto LAB_00061212;
LAB_000612d2:
      if (*(char *)(param_1 + 0xcf) != '\0') goto LAB_00061212;
      uVar6 = FUN_0005d26c(param_1 + 0xc4,iVar7);
    }
    else {
      FUN_00099f5c(param_1 + 0x98,
                   5U >> (iVar1 - 0x1dU & 0xff) | *(int *)(param_1 + 0x90) << (0x20U - iVar1 & 0xff)
                   ,0x20);
      *(undefined4 *)(param_1 + 0x90) = 5;
      *(uint *)(param_1 + 0x94) = iVar1 - 0x1dU;
      if (*(int *)(param_1 + 0x8c) == 2) goto LAB_000612d2;
LAB_00061212:
      uVar6 = 0;
    }
    FUN_0005df20(iVar7,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),0,1,
                 *(undefined1 *)(param_1 + 0x3c),(*(uint *)(param_1 + 0x38) & 0xfffffff) >> 0x1b,
                 uVar3);
    if ((*(int *)(param_1 + 0x8c) == 2) && (*(char *)(param_1 + 0xcf) == '\0')) {
      FUN_0005d27c(param_1 + 0xc4,iVar7,uVar6);
    }
    iVar1 = 0;
    goto LAB_00061162;
  }
LAB_0006115e:
  if (iVar1 == -1) {
    return uVar5;
  }
LAB_00061162:
  *(int *)(param_1 + 0xc0) = iVar1 + 1;
  return uVar5;
}
