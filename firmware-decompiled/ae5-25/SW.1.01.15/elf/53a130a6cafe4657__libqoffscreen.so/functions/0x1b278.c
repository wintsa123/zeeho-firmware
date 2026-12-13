// 功能：功能未能确认；可见对 QHashData::rehash 的调用。
// 名称：FUN_0001b278
// 地址：0x1b278
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001b278(int param_1)

{
  if (*(short *)(param_1 + 0x14) < *(short *)(param_1 + 0x16)) {
    QHashData::rehash(param_1);
    return;
  }
  return;
}
