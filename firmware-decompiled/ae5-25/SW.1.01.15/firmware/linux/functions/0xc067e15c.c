// 功能：比较fib_config与fib_nh是否匹配：核对下一跳设备索引、网关、源地址等字段，用于复用已有fib_info。
// 名称：fib_nh_match
// 地址：0xc067e15c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_nh_match(int param_1,int param_2)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x2c))) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 0x48) != 0) && (*(short *)(param_1 + 0x4c) != 0)) {
      __dev_get_by_index(*(undefined4 *)(param_1 + 0x40));
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 == 0) goto LAB_c067e184;
    }
    if (*(int *)(param_2 + 0x5c) != iVar1) {
      return 1;
    }
  }
LAB_c067e184:
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x60))) {
    return 0;
  }
  return 1;
}
