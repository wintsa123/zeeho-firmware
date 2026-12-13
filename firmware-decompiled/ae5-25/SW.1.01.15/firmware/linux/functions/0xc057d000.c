// 功能：功能未能确认；可见对 gckOS_ReadRegisterEx、gckOS_WriteRegisterEx 的调用。
// 名称：gckHARDWARE_SetGpuProfiler
// 地址：0xc057d000
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_SetGpuProfiler(int param_1,int param_2)

{
  uint auStack_14 [2];

  if (param_2 == 1) {
    auStack_14[0] = 0;
    gckOS_ReadRegisterEx
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(int *)(param_1 + 0x7c) + 0x100,auStack_14);
    auStack_14[0] = auStack_14[0] & 0xfffffffe;
    gckOS_WriteRegisterEx
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(int *)(param_1 + 0x7c) + 0x100);
    *(undefined4 *)(param_1 + 0x5e8) = 1;
    return 0;
  }
  *(int *)(param_1 + 0x5e8) = param_2;
  return 0;
}
