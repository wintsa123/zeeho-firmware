// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000670a6、LAB_000670ce，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00067030
// 地址：0x67030
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00067030(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    switch(*(undefined4 *)(param_1 + 0x14)) {
    case 1:
      goto switchD_00067078_caseD_1;
    case 2:
      uVar3 = *(int *)(param_1 + 0x18) + 1;
      *(uint *)(param_1 + 0x18) = uVar3;
      if (uVar3 < *(uint *)(param_1 + 4)) {
        return;
      }
      if (*(int *)(param_1 + 8) != 0) goto LAB_000670a6;
      goto LAB_000670ce;
    case 3:
      iVar2 = *(int *)(param_1 + 0x1c);
      break;
    case 4:
      iVar2 = *(int *)(param_1 + 0x1c);
      goto switchD_00067042_caseD_4;
    case 5:
      *(undefined4 *)(param_1 + 0x1c) = 1;
LAB_000670a6:
      *(undefined4 *)(param_1 + 0x14) = 3;
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    default:
      return;
    }
switchD_00067042_caseD_3:
    uVar3 = *(int *)(param_1 + 0x18) + 1;
    *(uint *)(param_1 + 0x18) = uVar3;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x14) = 5;
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    if (uVar3 < *(uint *)(param_1 + 8)) {
      return;
    }
LAB_000670ce:
    *(undefined4 *)(param_1 + 0x14) = 4;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = iVar1 + 1;
  *(int *)(param_1 + 0x1c) = iVar2;
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0;
    break;
  case 1:
    if (param_2 != 0) {
      return;
    }
switchD_00067078_caseD_1:
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x14) = 2;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    break;
  case 3:
    goto switchD_00067042_caseD_3;
  case 4:
switchD_00067042_caseD_4:
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      *(undefined4 *)(param_1 + 0x14) = 5;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      return;
    }
    goto LAB_0006709c;
  case 5:
    uVar3 = iVar1 + 2;
    *(uint *)(param_1 + 0x1c) = uVar3;
    if (uVar3 < *(uint *)(param_1 + 0xc)) {
      return;
    }
LAB_0006709c:
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return;
}
