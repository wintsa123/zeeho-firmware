// 功能：实现 number：处理相关业务逻辑；调用 QByteArray::number、setNum，返回处理结果。
// 名称：number
// 地址：0x414e3e38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::number(unsigned int, int) */

uint QByteArray::number(uint param_1,int param_2)

{
  *(undefined1 **)param_1 = QArrayData::shared_null;
  setNum(CONCAT44(param_2,param_1),param_2);
  return param_1;
}
