// 功能：功能未能确认。
// 名称：dotProduct
// 地址：0x41bb97a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector2D::dotProduct(QVector2D const&, QVector2D const&) */

float QVector2D::dotProduct(QVector2D *param_1,QVector2D *param_2)

{
  return *(float *)(param_1 + 4) * *(float *)(param_2 + 4) + *(float *)param_1 * *(float *)param_2;
}
