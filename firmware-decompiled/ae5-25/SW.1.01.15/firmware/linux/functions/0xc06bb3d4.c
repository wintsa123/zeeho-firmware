// 功能：比较两个IPv6 xfrm_state的排序键：按地址与SPI等字段返回大小关系。
// 名称：__xfrm6_state_sort_cmp
// 地址：0xc06bb3d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __xfrm6_state_sort_cmp(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = *(char *)(param_1 + 0x94);
  if ((cVar1 == '\x01') || (cVar1 == '\x04')) {
    return 4;
  }
  if (cVar1 != '\0') {
    return 5;
  }
  if (*(char *)(param_1 + 0x30) == '3') {
    uVar2 = 3;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
