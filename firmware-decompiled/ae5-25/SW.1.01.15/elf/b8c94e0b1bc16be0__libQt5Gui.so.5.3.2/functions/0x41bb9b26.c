// 功能：实现 crossProduct：处理相关业务逻辑；调用 QVector3D::crossProduct，读写参数对象字段，返回处理结果。
// 名称：crossProduct
// 地址：0x41bb9b26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::crossProduct(QVector3D const&, QVector3D const&) */

float QVector3D::crossProduct(QVector3D *param_1,QVector3D *param_2)

{
  return *(float *)(param_1 + 4) * *(float *)(param_2 + 8) -
         *(float *)(param_1 + 8) * *(float *)(param_2 + 4);
}
