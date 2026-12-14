// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_00011af2、LAB_00011af8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00011a58
// 地址：0x11a58
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

void FUN_00011a58(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x88);
  iVar2 = *(int *)(param_1 + 0xcc);
  switch(iVar4) {
  case 0:
    break;
  case 1:
    if (*(int *)(param_1 + 0x7c) < 0) {
      iVar2 = *(int *)(param_1 + 0x70) - iVar2;
      if (6 < iVar2) {
        iVar2 = 7;
      }
      for (; iVar4 <= iVar2; iVar4 = iVar4 + 1) {
        iVar3 = *(int *)(param_1 + 100);
        memcpy((void *)(param_3 * (iVar4 + *(int *)(param_1 + 0xcc)) + iVar3 * 4 + param_2),
               (void *)(param_3 * *(int *)(param_1 + 0xcc) + iVar3 * 4 + param_2),
               ((*(int *)(param_1 + 0x6c) - iVar3) + 1) * 4);
      }
    }
    iVar4 = *(int *)(param_1 + 0x70);
    iVar2 = *(int *)(param_1 + 0xcc) + 8;
    *(int *)(param_1 + 0xcc) = iVar2;
    if (iVar2 <= iVar4) goto switchD_00011a70_default;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    iVar2 = *(int *)(param_1 + 0x68);
    *(int *)(param_1 + 0xcc) = iVar2 + 4;
    if (iVar2 + 4 <= iVar4) goto switchD_00011a70_default;
    *(undefined4 *)(param_1 + 0x88) = 2;
    *(int *)(param_1 + 0xcc) = iVar2 + 2;
    if (iVar2 + 2 <= iVar4) goto switchD_00011a70_default;
    uVar1 = 0;
    goto LAB_00011af2;
  case 2:
    if (*(int *)(param_1 + 0x7c) < 0) {
      iVar4 = 1;
      iVar2 = *(int *)(param_1 + 0x70) - iVar2;
      if (2 < iVar2) {
        iVar2 = 3;
      }
      for (; iVar4 <= iVar2; iVar4 = iVar4 + 1) {
        iVar3 = *(int *)(param_1 + 100);
        memcpy((void *)(param_3 * (iVar4 + *(int *)(param_1 + 0xcc)) + iVar3 * 4 + param_2),
               (void *)(param_3 * *(int *)(param_1 + 0xcc) + iVar3 * 4 + param_2),
               ((*(int *)(param_1 + 0x6c) - iVar3) + 1) * 4);
      }
    }
    iVar2 = *(int *)(param_1 + 0xcc) + 8;
    *(int *)(param_1 + 0xcc) = iVar2;
    if (iVar2 <= *(int *)(param_1 + 0x70)) goto switchD_00011a70_default;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    iVar2 = *(int *)(param_1 + 0x68);
    *(int *)(param_1 + 0xcc) = iVar2 + 2;
    if (iVar2 + 2 <= *(int *)(param_1 + 0x70)) goto switchD_00011a70_default;
    uVar1 = 3;
LAB_00011af2:
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    break;
  case 3:
    if (*(int *)(param_1 + 0x7c) < 0) {
      iVar4 = 1;
      iVar2 = *(int *)(param_1 + 0x70) - iVar2;
      if (0 < iVar2) {
        iVar2 = 1;
      }
      while (iVar4 <= iVar2) {
        iVar3 = *(int *)(param_1 + 0xcc) * param_3 + param_3;
        iVar4 = *(int *)(param_1 + 100);
        memcpy((void *)(iVar3 + iVar4 * 4 + param_2),
               (void *)((iVar3 - param_3) + iVar4 * 4 + param_2),
               ((*(int *)(param_1 + 0x6c) - iVar4) + 1) * 4);
        iVar4 = 2;
      }
    }
    iVar2 = *(int *)(param_1 + 0xcc) + 4;
    *(int *)(param_1 + 0xcc) = iVar2;
    if (iVar2 <= *(int *)(param_1 + 0x70)) goto switchD_00011a70_default;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    iVar2 = *(int *)(param_1 + 0x68);
    break;
  case 4:
    iVar2 = iVar2 + 2;
    goto LAB_00011af8;
  default:
    goto switchD_00011a70_default;
  }
  iVar2 = iVar2 + 1;
LAB_00011af8:
  *(int *)(param_1 + 0xcc) = iVar2;
switchD_00011a70_default:
  if (*(int *)(param_1 + 0x58) <= *(int *)(param_1 + 0xcc)) {
    *(undefined1 *)(param_1 + 0xd4) = 1;
  }
  return;
}
