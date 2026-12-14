// 功能：实现 dotProduct：处理相关业务逻辑；调用 QVector4D::dotProduct，读写参数对象字段，返回处理结果。
// 名称：dotProduct
// 地址：0x41bba0f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector4D::dotProduct(QVector4D const&, QVector4D const&) */

float QVector4D::dotProduct(QVector4D *param_1,QVector4D *param_2)

{
  return *(float *)(param_1 + 4) * *(float *)(param_2 + 4) + *(float *)param_1 * *(float *)param_2 +
         *(float *)(param_1 + 8) * *(float *)(param_2 + 8) +
         *(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc);
}
