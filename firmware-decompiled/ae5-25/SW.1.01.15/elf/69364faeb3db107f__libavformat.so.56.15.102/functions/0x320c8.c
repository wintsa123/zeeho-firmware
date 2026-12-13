// 功能：功能未能确认；可见对 close、ffurl_close 的调用。
// 名称：FUN_000320c8
// 地址：0x320c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000320c8(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 8);
  close(*piVar1);
  ffurl_close(piVar1[6]);
  return 0;
}
