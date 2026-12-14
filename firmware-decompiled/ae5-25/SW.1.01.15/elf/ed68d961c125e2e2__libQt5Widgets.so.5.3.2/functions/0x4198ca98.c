// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEasingCurve::QEasingCurve、QEasingCurve::~QEasingCurve，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4198ca98
// 地址：0x4198ca98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4198ca98(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *local_14;

  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  if ((QEasingCurve *)(param_2 + 4) != (QEasingCurve *)(param_1 + 4)) {
    local_14 = param_2;
    QEasingCurve::QEasingCurve((QEasingCurve *)&local_14,(QEasingCurve *)(param_2 + 4));
    uVar1 = param_1[4];
    param_1[4] = local_14;
    local_14 = (undefined4 *)uVar1;
    QEasingCurve::~QEasingCurve((QEasingCurve *)&local_14);
  }
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return param_1;
}
