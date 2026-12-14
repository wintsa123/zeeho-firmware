// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00091fc8、LAB_00091ff0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091f7c
// 地址：0x91f7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00091f7c(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
LAB_00091fc8:
    return 0xffffffff;
  }
  uVar1 = *(ushort *)((int)param_1 + 0x32);
  if ((uVar1 & 1) == 0) {
    if ((int)((uint)uVar1 << 0x1e) < 0) {
      return uVar1 & 1;
    }
    switch(*param_1) {
    default:
      goto LAB_00091fc8;
    case 0x11:
      for (iVar3 = param_1[6]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x20)) {
        uVar2 = FUN_00091f7c(iVar3);
        if (uVar2 != 0) goto LAB_00091ff0;
      }
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
switchD_00091f9c_caseD_1:
      *(ushort *)((int)param_1 + 0x32) = *(ushort *)((int)param_1 + 0x32) | 2;
      return 0;
    case 0x12:
    case 0x13:
    case 0x14:
      for (iVar3 = param_1[6]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x20)) {
        uVar2 = FUN_00091f7c(iVar3);
        if (uVar2 != 1) {
          if (uVar2 != 0) {
            return uVar2;
          }
          goto switchD_00091f9c_caseD_1;
        }
      }
      break;
    case 0xffffffff:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x10:
      uVar2 = FUN_00091f7c(param_1[6]);
      if (uVar2 == 0) goto switchD_00091f9c_caseD_1;
LAB_00091ff0:
      if (uVar2 != 1) {
        return uVar2;
      }
    case 0:
    case 3:
      *(ushort *)((int)param_1 + 0x32) = *(ushort *)((int)param_1 + 0x32) | 1;
    }
  }
  return 1;
}
