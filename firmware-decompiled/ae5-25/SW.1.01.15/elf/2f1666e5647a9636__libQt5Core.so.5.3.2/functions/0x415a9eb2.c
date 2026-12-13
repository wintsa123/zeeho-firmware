// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// 名称：FUN_415a9eb2
// 地址：0x415a9eb2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a9eb2(uint *param_1)

{
  if ((*param_1 != 0) && (-1 < (int)(*param_1 << 0x1f))) {
    QMutex::lock();
    *param_1 = *param_1 | 1;
  }
  return;
}
