// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormat::property、QVariant::isNull、QVariant::toReal、VectorFloatToSignedFixed、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b3c4bc
// 地址：0x41b3c4bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b3c4bc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  QTextFormat aQStack_20 [20];

  QTextFormat::property(aQStack_20,param_2);
  iVar1 = QVariant::isNull();
  if (iVar1 == 0) {
    fVar3 = (float)QVariant::toReal((bool *)aQStack_20);
    uVar2 = VectorFloatToSignedFixed(fVar3 * *(float *)(param_1 + 0x5c),0x20,6);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x58);
  }
  QVariant::~QVariant((QVariant *)aQStack_20);
  return uVar2;
}
