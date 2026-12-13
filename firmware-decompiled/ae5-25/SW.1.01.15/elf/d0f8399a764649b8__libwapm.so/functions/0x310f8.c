// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x124 处的操作。
// 名称：WebRtcAgc_ZeroCtrl
// 地址：0x310f8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAgc_ZeroCtrl(int param_1,int *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_3 + -4);
  iVar2 = 0;
  do {
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + *piVar3;
  } while (piVar3 != (int *)(param_3 + 0x24));
  if (iVar2 < 500) {
    sVar1 = *(short *)(param_1 + 0x124) + 10;
  }
  else {
    sVar1 = 0;
  }
  if (0 < *(short *)(param_1 + 300)) {
    *(short *)(param_1 + 300) = *(short *)(param_1 + 300) + -10;
  }
  *(short *)(param_1 + 0x124) = sVar1;
  if (500 < sVar1) {
    *(undefined2 *)(param_1 + 0x124) = 0;
    if (*param_2 < *(int *)(param_1 + 0x144) + *(int *)(param_1 + 0x14c) + 1 >> 1) {
      iVar2 = *param_2 * 0x466 >> 10;
      *param_2 = iVar2;
      if (*(int *)(param_1 + 0x154) <= iVar2) {
        iVar2 = *(int *)(param_1 + 0x154);
      }
      *param_2 = iVar2;
      *(int *)(param_1 + 0x13c) = iVar2;
    }
    *(undefined2 *)(param_1 + 0x12a) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined2 *)(param_1 + 300) = 8000;
  }
  return;
}
