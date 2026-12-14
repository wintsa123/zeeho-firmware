// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000ab908、LAB_000ab982，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ab894
// 地址：0xab894
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_000ab894(int *param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == 4) {
    if (((*(ushort *)((int)param_1 + 0x32) & 0xc0) == 0) && (iVar4 = param_1[6], iVar4 != 0)) {
      do {
        iVar1 = FUN_000ab894(iVar4);
        if (iVar1 != 1) {
          if (iVar1 == 0) {
            *(ushort *)((int)param_1 + 0x32) = *(ushort *)((int)param_1 + 0x32) & 0xffbf | 0x80;
          }
          goto LAB_000ab908;
        }
        iVar4 = *(int *)(iVar4 + 0x20);
      } while (iVar4 != 0);
      if ((*(ushort *)((int)param_1 + 0x32) & 0x80) == 0) {
        *(undefined2 *)((int)param_1 + 0x32) = 0x40;
      }
      else {
        *(ushort *)((int)param_1 + 0x32) = *(ushort *)((int)param_1 + 0x32) & 0x80;
      }
    }
LAB_000ab908:
    if (param_1[10] == 0) {
      return (uint)(param_1[2] != 0);
    }
    return 0;
  }
  uVar3 = *(ushort *)((int)param_1 + 0x32);
  if ((int)(short)uVar3 << 0x19 < 0) {
    return 1;
  }
  if ((int)((uint)uVar3 << 0x18) < 0) {
    return 0;
  }
  switch(*param_1) {
  case 0:
  case 3:
    goto switchD_000ab8b8_caseD_0;
  case 1:
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x13:
    *(ushort *)((int)param_1 + 0x32) = uVar3 | 0x80;
    return 0;
  default:
    return 0xffffffff;
  case 10:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
    iVar4 = param_1[6];
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    do {
      uVar2 = FUN_000ab894(iVar4);
      if (uVar2 != 1) goto LAB_000ab982;
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (iVar4 != 0);
    break;
  case 0xb:
  case 0xc:
  case 0xd:
    if ((short)param_1[0xc] == -0x14) {
      return 1;
    }
    iVar4 = param_1[6];
    *(undefined2 *)(param_1 + 0xc) = 0xffec;
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    do {
      uVar2 = FUN_000ab894(iVar4);
      if (uVar2 != 1) goto LAB_000ab982;
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (iVar4 != 0);
    break;
  case -1:
    uVar2 = FUN_000ab894(param_1[6]);
    if (uVar2 == 0) goto LAB_000ab96c;
    if (uVar2 != 1) {
      return uVar2;
    }
  }
  uVar3 = *(ushort *)((int)param_1 + 0x32);
switchD_000ab8b8_caseD_0:
  *(ushort *)((int)param_1 + 0x32) = uVar3 | 0x40;
  return 1;
LAB_000ab982:
  if (uVar2 != 0) {
    return uVar2;
  }
LAB_000ab96c:
  *(ushort *)((int)param_1 + 0x32) = *(ushort *)((int)param_1 + 0x32) | 0x80;
  return 0;
}
