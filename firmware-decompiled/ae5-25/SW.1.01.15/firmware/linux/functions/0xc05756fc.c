// 功能：功能未能确认；可见对 gckOS_Print 的调用。
// 名称：_DumpCounter
// 地址：0xc05756fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void _DumpCounter(undefined4 *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;

  gckOS_Print(&DAT_c0766a20);
  gckOS_Print("  Currently allocated : %10lld",extraout_r1,*param_1,param_1[1]);
  gckOS_Print("  Maximum allocated   : %10lld",extraout_r1_00,param_1[2],param_1[3]);
  gckOS_Print("  Total allocated     : %10lld",extraout_r1_01,param_1[4],param_1[5]);
  return;
}
