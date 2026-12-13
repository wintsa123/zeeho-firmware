// 功能：功能未能确认；可见对 QLineF::length、QLineF::setLength 的调用。
// 名称：FUN_41b5e39e
// 地址：0x41b5e39e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41b5e39e(float param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = *param_2;
  uStack_1c = param_2[1];
  param_1 = param_1 - param_1 * 0.001;
  local_18 = *param_3;
  local_14 = param_3[1];
  fVar1 = (float)QLineF::length();
  if (param_1 < fVar1) {
    QLineF::setLength((QLineF *)&local_20,param_1);
  }
  return CONCAT44(local_14,local_18);
}
