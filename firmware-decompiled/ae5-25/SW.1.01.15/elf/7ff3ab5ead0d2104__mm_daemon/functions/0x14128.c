// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：FUN_00014128
// 地址：0x14128
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00014128(int param_1)

{
  uint in_fpscr;
  double dVar1;

  if (*(int *)(*(int *)(param_1 + 0x70) + 0x10) != 0) {
    dVar1 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x10),
                                        (byte)(in_fpscr >> 0x16) & 3);
    if (dVar1 < *(double *)(param_1 + 0x88) - *(double *)(param_1 + 0x80)) {
      printf("[MMT][%s:%d] timestamp:%.0lf\n","mm_thread.cpp",0xaf,*(ulong *)(param_1 + 0x8c));
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x8c);
    }
  }
  return;
}
