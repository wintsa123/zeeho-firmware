// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：rtnl_tc_compare
// 地址：0x4bcf0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_tc_compare(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_3 & 1) != 0) {
    uVar2 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 1;
    if ((uVar2 == 0) &&
       (uVar2 = 0, (*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 1) != 0)) {
      uVar2 = (uint)(*(int *)(param_1 + 0x30) != *(int *)(param_2 + 0x30));
    }
  }
  if ((param_3 & 2) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 2) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 2) != 0 &&
        (*(int *)(param_1 + 0x34) != *(int *)(param_2 + 0x34))))) {
      uVar2 = uVar2 | 2;
    }
  }
  if ((param_3 & 4) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 4) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 4) != 0 &&
        (*(int *)(param_1 + 0x2c) != *(int *)(param_2 + 0x2c))))) {
      uVar2 = uVar2 | 4;
    }
  }
  if ((param_3 & 8) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 8) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 8) != 0 &&
        (iVar1 = strcmp((char *)(param_1 + 0x4c),(char *)(param_2 + 0x4c)), iVar1 != 0)))) {
      uVar2 = uVar2 | 8;
    }
  }
  return uVar2;
}
