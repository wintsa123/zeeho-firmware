// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QMatrix4x4::optimize，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41bb89e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QMatrix4x4&) */

QDataStream * operator>>(QDataStream *param_1,QMatrix4x4 *param_2)

{
  QMatrix4x4 *pQVar1;
  QMatrix4x4 *pQVar2;
  QMatrix4x4 *pQVar3;
  QMatrix4x4 *local_24;

  pQVar2 = param_2 + 0x40;
  local_24 = param_2;
  do {
    pQVar1 = pQVar2 + -0x40;
    do {
      pQVar3 = pQVar1;
      QDataStream::operator>>(param_1,(float *)&local_24);
      *(undefined4 *)(param_2 + 0x40) = 0x1f;
      *(QMatrix4x4 **)pQVar3 = local_24;
      pQVar1 = pQVar3 + 0x10;
    } while (pQVar3 + 0x10 != pQVar2);
    pQVar2 = pQVar3 + 0x14;
  } while (pQVar2 != param_2 + 0x50);
  QMatrix4x4::optimize(param_2);
  return param_1;
}
