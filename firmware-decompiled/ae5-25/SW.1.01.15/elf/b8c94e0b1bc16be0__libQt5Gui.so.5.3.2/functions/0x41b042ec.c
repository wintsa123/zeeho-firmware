// 功能：实现 actualSize：检查条件或比较数据并返回判断结果；调用 QIconEngine::actualSize，读写参数对象字段，返回处理结果。
// 名称：actualSize
// 地址：0x41b042ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconEngine::actualSize(QSize const&, QIcon::Mode, QIcon::State) */

undefined4 * QIconEngine::actualSize(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = param_3[1];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  return param_1;
}
