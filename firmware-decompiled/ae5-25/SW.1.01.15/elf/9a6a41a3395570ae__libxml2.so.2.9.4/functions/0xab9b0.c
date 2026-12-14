// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000aba1e，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ab9b0
// 地址：0xab9b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000ab9b0(undefined4 *param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  uVar2 = *(ushort *)((int)param_1 + 0x32);
  if ((uVar2 & 1) != 0) {
    return 1;
  }
  if ((int)((uint)uVar2 << 0x1e) < 0) {
    return 0;
  }
  switch(*param_1) {
  case 0:
  case 3:
switchD_000ab9d0_caseD_0:
    *(ushort *)((int)param_1 + 0x32) = uVar2 | 1;
    return 1;
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    goto switchD_000ab9d0_caseD_1;
  default:
    return -1;
  case 0x11:
    iVar3 = param_1[6];
    if (iVar3 == 0) goto switchD_000ab9d0_caseD_1;
    do {
      iVar1 = FUN_000ab9b0(iVar3);
      if (iVar1 != 0) goto LAB_000aba1e;
      iVar3 = *(int *)(iVar3 + 0x20);
    } while (iVar3 != 0);
    break;
  case 0x12:
  case 0x13:
  case 0x14:
    iVar3 = param_1[6];
    while( true ) {
      if (iVar3 == 0) {
        return 1;
      }
      iVar1 = FUN_000ab9b0(iVar3);
      if (iVar1 != 1) break;
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    break;
  case 0xffffffff:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
    iVar1 = FUN_000ab9b0(param_1[6]);
    if (iVar1 != 0) {
LAB_000aba1e:
      if (iVar1 != 1) {
        return iVar1;
      }
      uVar2 = *(ushort *)((int)param_1 + 0x32);
      goto switchD_000ab9d0_caseD_0;
    }
  }
  uVar2 = *(ushort *)((int)param_1 + 0x32);
switchD_000ab9d0_caseD_1:
  *(ushort *)((int)param_1 + 0x32) = uVar2 | 2;
  return 0;
}
