// 功能：功能未能确认；可见对 QMetaType::typeName、QByteArray::fromRawData 的调用。
// 名称：FUN_4159c7da
// 地址：0x4159c7da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4159c7da(int *param_1,int param_2,QMetaType *param_3)

{
  int iVar1;

  if ((int)param_3 < 0) {
    *param_1 = *(int *)(param_2 + 4) + (int)param_3 * 0x10;
  }
  else {
    iVar1 = QMetaType::typeName(param_3,param_2);
    FUN_414e5162();
    QByteArray::fromRawData((char *)param_1,iVar1);
  }
  return param_1;
}
