// 功能：ESN模式ESP输出完成回调：恢复/释放临时数据后xfrm_output_resume继续处理。
// 名称：esp_output_done_esn
// 地址：0xc0685c70
// 组件：Linux
// 反编译器：Ghidra 12.2

void esp_output_done_esn(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(iVar1 + 0xa8);
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x3c) + 3U & 0xfffffffc);
  iVar1 = ((*(int *)(iVar1 + 0xa4) + (uint)*(ushort *)(iVar1 + 0x96)) - iVar3) + -4 + puVar2[1];
  *(undefined4 *)(iVar3 + iVar1 + 4) = *(undefined4 *)(iVar3 + iVar1);
  *(undefined4 *)(iVar3 + iVar1) = *puVar2;
  iVar1 = *(int *)(param_1 + 0xc);
  kfree(*(undefined4 *)(iVar1 + 0x3c));
  xfrm_output_resume(iVar1,param_2);
  return;
}
