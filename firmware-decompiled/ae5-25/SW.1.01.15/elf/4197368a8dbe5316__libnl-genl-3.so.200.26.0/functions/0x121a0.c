// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_000121a0
// 地址：0x121a0
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_000121a0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_3 & 1) != 0) {
    uVar2 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 1;
    if ((uVar2 == 0) &&
       (uVar2 = 0, (*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 1) != 0)) {
      uVar2 = (uint)(*(short *)(param_1 + 0x28) != *(short *)(param_2 + 0x28));
    }
  }
  if ((param_3 & 4) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 4) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 4) != 0 &&
        (*(int *)(param_1 + 0x3c) != *(int *)(param_2 + 0x3c))))) {
      uVar2 = uVar2 | 4;
    }
  }
  if ((param_3 & 8) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 8) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 8) != 0 &&
        (*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40))))) {
      uVar2 = uVar2 | 8;
    }
  }
  if ((param_3 & 0x10) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x10) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x10) != 0 &&
        (*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44))))) {
      uVar2 = uVar2 | 0x10;
    }
  }
  if ((param_3 & 2) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 2) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 2) != 0 &&
        (iVar1 = strcmp((char *)(param_1 + 0x2a),(char *)(param_2 + 0x2a)), iVar1 != 0)))) {
      uVar2 = uVar2 | 2;
    }
  }
  return uVar2;
}
