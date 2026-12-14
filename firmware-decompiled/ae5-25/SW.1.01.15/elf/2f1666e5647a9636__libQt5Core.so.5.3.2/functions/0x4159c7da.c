// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaType::typeName、FUN_414e5162、QByteArray::fromRawData，根据条件分支处理，读写参数对象字段，返回处理结果。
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
