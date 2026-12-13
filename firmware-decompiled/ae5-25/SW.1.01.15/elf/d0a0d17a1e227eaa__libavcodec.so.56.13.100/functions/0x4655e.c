// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1a0 处的操作。
// 名称：FUN_0004655e
// 地址：0x4655e
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0004655e(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x3c);
  *piVar1 = param_1;
  FUN_0002f03c(piVar1 + 1);
  piVar1[0x24fc] = (int)(piVar1 + 0x24e8);
  piVar1[0x24fd] = (int)(piVar1 + 0x24f2);
  *(undefined4 *)(param_1 + 0x1a0) = 1;
  *(undefined4 *)(param_1 + 0x1c0) = 4;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 1;
  return 0;
}
