// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00082d58，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083be8
// 地址：0x83be8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00083be8(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  switch(param_2) {
  case 0:
    if (1 < param_3) {
      return 7;
    }
    if (param_1 == 0) {
      return 3;
    }
    *(char *)(param_1 + 0xe84) = (char)param_3;
    return param_2;
  case 1:
    if (param_1 != 0) {
      if (param_3 == 1) {
        uVar1 = *(uint *)(param_1 + 0xe88) | 0x20;
      }
      else {
        uVar1 = *(uint *)(param_1 + 0xe88) & 0xffffffdf;
      }
      *(uint *)(param_1 + 0xe88) = uVar1;
      return 0;
    }
    break;
  case 2:
    if (param_1 != 0) {
      if (param_3 == 1) {
        uVar1 = *(uint *)(param_1 + 0xe88) | 0x200;
      }
      else {
        uVar1 = *(uint *)(param_1 + 0xe88) & 0xfffffdff;
      }
      *(uint *)(param_1 + 0xe88) = uVar1;
      return 0;
    }
    break;
  case 3:
    if (param_3 == 0) {
      return 0;
    }
    if (param_1 == 0) {
      return param_2;
    }
    *(uint *)(param_1 + 0xe88) = *(uint *)(param_1 + 0xe88) | 0x4000;
    return 0;
  case 4:
    if (param_3 == 0) {
      return 0;
    }
    if (param_1 != 0) {
      *(uint *)(param_1 + 0xe88) = *(uint *)(param_1 + 0xe88) | 0x8000;
      return 0;
    }
    break;
  case 5:
    if (param_1 != 0) {
      iVar3 = *(int *)(param_1 + 0xe6c);
      if (iVar3 < 1) {
        return 0;
      }
      piVar5 = (int *)(param_1 + -4);
      iVar4 = 0;
      do {
        piVar5 = piVar5 + 1;
        iVar2 = *piVar5;
        if (iVar2 != 0) {
          iVar2 = FUN_00082d58(*(undefined1 *)(iVar2 + 0x62),iVar2 + 99);
          iVar2 = iVar2 * 0xe4 + iVar4 * 0x1c8 + param_1;
          *(undefined4 *)(iVar2 + 0x20) = 1;
          *(byte *)(iVar2 + 0x24) = *(byte *)(iVar2 + 0x24) | 2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar3);
      return 0;
    }
    break;
  case 6:
    if (param_1 == 0) {
      return 3;
    }
    if (param_3 == 1) {
      uVar1 = *(uint *)(param_1 + 0xe88) | 0x200000;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0xe88) & 0xffdfffff;
      if (param_3 == 2) {
        *(uint *)(param_1 + 0xe88) = uVar1 | 0x400000;
        return 0;
      }
    }
    *(uint *)(param_1 + 0xe88) = uVar1 & 0xffbfffff;
    return 0;
  default:
    return 7;
  }
  return 3;
}
