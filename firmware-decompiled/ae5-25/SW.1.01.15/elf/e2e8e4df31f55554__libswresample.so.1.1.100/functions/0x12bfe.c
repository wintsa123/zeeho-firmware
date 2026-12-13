// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：swr_free
// 地址：0x12bfe
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void swr_free(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_00012b22(iVar1);
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    if (*(int *)(iVar1 + 0x1b44) != 0) {
      (**(code **)(*(int *)(iVar1 + 0x1b44) + 4))(iVar1 + 0x1b40);
      param_2 = extraout_r1_00;
      param_3 = extraout_r2_00;
    }
  }
  av_freep(param_1,param_2,param_3,param_4);
  return;
}
