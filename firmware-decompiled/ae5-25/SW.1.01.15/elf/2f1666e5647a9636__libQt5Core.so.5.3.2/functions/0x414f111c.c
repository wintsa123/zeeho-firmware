// 功能：实现 hash：处理相关业务逻辑；调用 QCryptographicHash::hash、QCryptographicHash、addData、result，返回处理结果。
// 名称：hash
// 地址：0x414f111c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCryptographicHash::hash(QByteArray const&, QCryptographicHash::Algorithm) */

undefined4
QCryptographicHash::hash
          (undefined4 param_1,QByteArray *param_2,undefined4 param_3,undefined4 param_4)

{
  QByteArray *pQStack_14;

  pQStack_14 = param_2;
  QCryptographicHash((QCryptographicHash *)&pQStack_14,param_3,param_3,param_4,param_1);
  addData((QCryptographicHash *)&pQStack_14,param_2);
  result();
  ~QCryptographicHash((QCryptographicHash *)&pQStack_14);
  return param_1;
}
