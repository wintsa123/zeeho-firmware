// 功能：ESP输出异步完成回调：释放临时缓冲并调用xfrm_output_resume继续输出链。
// 名称：esp_output_done
// 地址：0xc0685c58
// 组件：Linux
// 反编译器：Ghidra 12.2

void esp_output_done(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  kfree(*(undefined4 *)(iVar1 + 0x3c));
  xfrm_output_resume(iVar1,param_2,extraout_r2,param_4);
  return;
}
