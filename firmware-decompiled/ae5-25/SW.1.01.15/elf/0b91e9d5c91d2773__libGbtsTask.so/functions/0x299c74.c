// 功能：功能未能确认；可见对 CsrAmGetBcValue、CsrAmRestoreSavedMessages 的调用。
// 名称：CsrAmGetBuildIdCfm
// 地址：0x299c74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmGetBuildIdCfm(int param_1)

{
  undefined2 uVar1;

  if (*(short *)(*(int *)(param_1 + 8) + 6) == 0x2819) {
    uVar1 = CsrAmGetBcValue(*(int *)(param_1 + 8));
    *(undefined2 *)(param_1 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 0x38) = 0;
    CsrAmRestoreSavedMessages(param_1);
    return;
  }
  return;
}
