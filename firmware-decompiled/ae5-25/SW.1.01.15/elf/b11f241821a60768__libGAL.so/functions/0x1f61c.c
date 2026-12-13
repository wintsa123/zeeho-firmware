// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoHAL_QueryChipCount
// 地址：0x1f61c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_QueryChipCount(undefined4 param_1,int *param_2)

{
  if (DAT_0005549c != 0) {
    if (*(int *)(DAT_0005549c + 0xd0) - 1U < 3) {
      *param_2 = *(int *)(DAT_0005549c + 0xd0);
      DAT_00055528 = DAT_00055528 + 2;
      return 0;
    }
  }
  DAT_00055528 = DAT_00055528 + 1;
  gcoOS_DebugStatus2Name(0xfffffff7);
  DAT_00055528 = DAT_00055528 + 1;
  return 0xfffffff7;
}
