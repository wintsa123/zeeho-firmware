// 功能：功能未能确认；可见调用方 QProcess::waitForReadyRead。
// 名称：FUN_41578394
// 地址：0x41578394
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41578394(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  uVar2 = param_2 & 0x1f;
  if (-1 < (int)-param_2) {
    uVar2 = -(-param_2 & 0x1f);
  }
  *(uint *)(param_3 + ((int)uVar1 >> 5) * 4) =
       *(uint *)(param_3 + ((int)uVar1 >> 5) * 4) | 1 << (uVar2 & 0xff);
  if ((int)*param_1 < (int)param_2) {
    *param_1 = param_2;
  }
  return;
}
