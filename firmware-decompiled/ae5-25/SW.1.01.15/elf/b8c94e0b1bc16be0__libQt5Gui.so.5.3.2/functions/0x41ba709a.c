// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ba6710、QImage::operator_cast_to_QVariant、FUN_41bab23e、QVariant::~QVariant、QImage::~QImage，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba709a
// 地址：0x41ba709a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba709a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  QImage aQStack_40 [16];
  QImage aQStack_30 [20];

  uVar2 = *(undefined4 *)(param_1 + 0x14);
  FUN_41ba6710(aQStack_30,param_3);
  QImage::operator_cast_to_QVariant(aQStack_40);
  iVar1 = FUN_41bab23e(uVar2,0x26,aQStack_40);
  QVariant::~QVariant((QVariant *)aQStack_40);
  QImage::~QImage(aQStack_30);
  uVar2 = FUN_41ba6da4(*(undefined4 *)(param_1 + 0x14),param_2,4);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  FUN_41baa702(*(undefined4 *)(param_1 + 0x14),param_4,4);
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    FUN_41baa2d0(*(int *)(param_1 + 0x14),param_2);
  }
  return;
}
