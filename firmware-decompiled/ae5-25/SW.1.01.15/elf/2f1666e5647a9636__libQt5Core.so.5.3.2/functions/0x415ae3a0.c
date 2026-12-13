// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// 名称：FUN_415ae3a0
// 地址：0x415ae3a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_415ae3a0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;

  uVar1 = param_2;
  if ((param_2 != param_3) && (param_3 <= param_2)) {
    uVar1 = param_3;
  }
  *param_1 = uVar1;
  if (param_2 == param_3) {
    param_2 = 0;
  }
  else if (param_2 < param_3) {
    param_2 = param_3;
  }
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  if (uVar1 != 0) {
    QMutex::lock();
  }
  if (param_1[1] != 0) {
    QMutex::lock();
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}
