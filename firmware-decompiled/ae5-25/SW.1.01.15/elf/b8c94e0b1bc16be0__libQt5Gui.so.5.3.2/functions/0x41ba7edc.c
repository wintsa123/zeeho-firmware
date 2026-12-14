// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QTransform::QTransform、QTransform::type、QTransform::inverted、FUN_41bab226，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba7edc
// 地址：0x41ba7edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ba7f9a) */
/* WARNING: Removing unreachable block (ram,0x41ba7fa2) */
/* WARNING: Removing unreachable block (ram,0x41ba7faa) */
/* WARNING: Removing unreachable block (ram,0x41ba7fb4) */

void FUN_41ba7edc(int param_1)

{
  int iVar1;
  char *pcVar2;
  Private *pPVar3;
  int iVar4;
  QTransform *this;
  QTransform *this_00;
  undefined4 uVar5;
  QTransform aQStack_a0 [44];
  bool abStack_74 [44];
  QTransform local_48 [48];

  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    iVar4 = iVar4 + -4;
  }
  this = (QTransform *)(iVar4 + 0x6c);
  this_00 = (QTransform *)(*(int *)(param_1 + 0x10) + 0x118);
  QTransform::QTransform(aQStack_a0);
  iVar4 = QTransform::type(this);
  if (iVar4 < 3) {
    iVar4 = QTransform::type(this);
    iVar1 = QTransform::type(this_00);
    if (iVar4 == iVar1) {
      QTransform::inverted(abStack_74);
      QTransform::operator*(local_48,this);
      QTransform::operator=(aQStack_a0,local_48);
    }
  }
  QTransform::operator=(this_00,this);
  if ((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) + 4) == 0) ||
     (pcVar2 = (char *)FUN_41bab226(*(int *)(param_1 + 0x14) + 0x10), *pcVar2 != '\t')) {
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    QTransform::operator_cast_to_QVariant(local_48);
    FUN_41bab23e(uVar5,9,local_48);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar4 = FUN_41bab226(iVar1 + 0x10);
    pPVar3 = (Private *)FUN_41baae7c(iVar1 + 0xc,*(undefined4 *)(iVar4 + 4));
    QTransform::operator_cast_to_QVariant(local_48);
    std::swap<QVariant::Private>(pPVar3,(Private *)local_48);
  }
  QVariant::~QVariant((QVariant *)local_48);
  return;
}
