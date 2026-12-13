// 功能：功能未能确认；可见对 CsrAmGetBcValue、CsrAmIssueGetBuildId 的调用。
// 名称：CsrAmGetChipVersionCfm
// 地址：0x29a184
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmGetChipVersionCfm(int param_1)

{
  undefined2 uVar1;

  if (*(short *)(*(int *)(param_1 + 8) + 6) == 0x281a) {
    uVar1 = CsrAmGetBcValue(*(int *)(param_1 + 8));
    *(undefined2 *)(param_1 + 0x12) = uVar1;
    CsrAmIssueGetBuildId();
    *(code **)(param_1 + 0x38) = CsrAmGetBuildIdCfm;
  }
  return;
}
