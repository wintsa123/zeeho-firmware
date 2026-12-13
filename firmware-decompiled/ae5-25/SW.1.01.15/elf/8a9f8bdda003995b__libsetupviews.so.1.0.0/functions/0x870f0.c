// 功能：功能未能确认；可见将 4 写入 param_1 偏移 0x34 处的操作。
// 名称：btnReleased
// 地址：0x870f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::btnReleased(QString) */

void Parklines::btnReleased(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 4;
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 1;
  return;
}
