// 功能：检查 clock。
// 名称：check_clock
// 地址：0xc0447314
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_clock(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [128];

  if ((param_1 & 3) == 3) {
    return 0xffffffea;
  }
  if ((int)param_1 >> 3 == -1) {
    return 0;
  }
  iVar1 = find_task_by_vpid();
  uVar2 = 0xffffffea;
  if (iVar1 != 0) {
    if ((param_1 & 4) == 0) {
      uVar2 = 0;
      if (*(int *)(iVar1 + 0x224) != *(int *)(*(int *)(iVar1 + 0x338) + 0x88)) {
        uVar2 = 0xffffffea;
      }
    }
    else if (*(int *)(iVar1 + 0x338) ==
             *(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x338)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffea;
    }
  }
  return uVar2;
}
