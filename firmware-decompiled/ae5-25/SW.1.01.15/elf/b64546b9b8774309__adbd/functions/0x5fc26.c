// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0005fc26
// 地址：0x5fc26
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0005fc26(int param_1,int param_2)

{
  int local_18;
  uint local_c;

  local_c = *(int *)(param_1 + 0xc) - 1U & 0xf;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - param_2;
  local_18 = param_2;
  while (local_18 != 0) {
    if (local_c == 0) {
      local_c = 0xf;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x140);
      local_18 = local_18 + -1;
    }
    else {
      local_c = local_c - 1;
      local_18 = local_18 + -1;
    }
  }
  return;
}
