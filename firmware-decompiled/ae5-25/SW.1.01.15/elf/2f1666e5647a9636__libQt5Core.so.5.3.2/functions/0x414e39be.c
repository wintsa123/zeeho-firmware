// 功能：实现 toDouble：处理相关业务逻辑；调用 QByteArray::toDouble、nulTerminated、QLocaleData::bytearrayToDouble、FUN_414d7bbc，返回处理结果。
// 名称：toDouble
// 地址：0x414e39be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toDouble(bool*) const */

undefined4 __thiscall QByteArray::toDouble(QByteArray *this,bool *param_1)

{
  undefined4 uVar1;
  int local_14 [2];

  nulTerminated();
  uVar1 = QLocaleData::bytearrayToDouble
                    ((char *)(*(int *)(local_14[0] + 0xc) + local_14[0]),param_1,(bool *)0x0);
  FUN_414d7bbc(local_14);
  return uVar1;
}
