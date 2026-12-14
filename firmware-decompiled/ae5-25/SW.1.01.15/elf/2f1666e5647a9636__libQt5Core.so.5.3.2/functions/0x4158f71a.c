// 功能：实现 array：处理相关业务逻辑；调用 QJsonDocument::array、QJsonArray::QJsonArray，根据条件分支处理，返回处理结果。
// 名称：array
// 地址：0x4158f71a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::array() const */

void QJsonDocument::array(void)

{
  QJsonArray *in_r0;
  undefined4 *in_r1;
  Data *pDVar1;

  pDVar1 = (Data *)*in_r1;
  if ((pDVar1 == (Data *)0x0) || (*(int *)(*(int *)(pDVar1 + 8) + 0xc) << 0x1f < 0)) {
    QJsonArray::QJsonArray(in_r0);
  }
  else {
    QJsonArray::QJsonArray(in_r0,pDVar1,(Array *)(*(int *)(pDVar1 + 8) + 8));
  }
  return;
}
