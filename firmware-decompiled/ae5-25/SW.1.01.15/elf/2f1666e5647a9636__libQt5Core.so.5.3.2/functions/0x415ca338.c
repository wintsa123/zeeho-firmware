// 功能：功能未能确认；可见对 QMutex::QMutex 的调用。
// 名称：FUN_415ca338
// 地址：0x415ca338
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415ca338(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  *param_1 = 0;
  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_414dabe4(&local_20,"application/octet-stream");
  FUN_414f8bc8(param_1 + 1,local_20,uStack_1c);
  QMutex::QMutex((QMutex *)(param_1 + 2),0);
  return param_1;
}
