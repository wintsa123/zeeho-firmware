// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_001396dc
// 地址：0x1396dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001396dc(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  av_freep(iVar1 + 0x4c0);
  FUN_00034d64(iVar1);
  return;
}
