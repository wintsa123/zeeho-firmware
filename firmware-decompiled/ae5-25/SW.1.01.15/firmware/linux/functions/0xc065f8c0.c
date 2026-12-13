// 功能：功能未能确认；可见对 tcp_sndbuf_expand 的调用。
// 名称：tcp_check_space
// 地址：0xc065f8c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_check_space(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x50) << 0x11) {
    return;
  }
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffbfff;
  if ((*(int *)(param_1 + 0x184) == 0) || (-1 < *(int *)(*(int *)(param_1 + 0x184) + 8) << 0x1d)) {
    return;
  }
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xe0) << 0x1b)) &&
     ((DAT_c0802c8c == 0 &&
      (**(int **)(*(int *)(param_1 + 0x20) + 0x5c) < **(int **)(*(int *)(param_1 + 0x20) + 0x68)))))
  {
    if ((uint)(((*(int *)(param_1 + 0x438) + *(int *)(param_1 + 0x43c)) - *(int *)(param_1 + 0x4cc))
              - *(int *)(param_1 + 0x4c8)) < *(uint *)(param_1 + 0x470)) {
      tcp_sndbuf_expand();
      *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0xc065f93e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1ac))(param_1);
  return;
}
