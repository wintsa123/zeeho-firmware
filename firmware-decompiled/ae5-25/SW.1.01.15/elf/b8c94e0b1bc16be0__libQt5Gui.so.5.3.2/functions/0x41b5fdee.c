// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::isNull、operator_new、QPixmap::QPixmap、QImage::QImage、QImage::~QImage，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b5fdee
// 地址：0x41b5fdee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5fdee(int param_1,QPixmap *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QPixmap *this;
  undefined4 uVar2;
  int iStack_20;
  QPixmap *pQStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  iStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_4;
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 4))();
  }
  iVar1 = QPixmap::isNull(param_2);
  if (iVar1 == 0) {
    this = operator_new(0x18);
    QPixmap::QPixmap(this,param_2);
    *(QPixmap **)(param_1 + 0x44) = this;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(bool *)(param_1 + 0x58) = iVar1 == 0;
  QImage::QImage((QImage *)&iStack_20);
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x54) = local_14;
  local_14 = uVar2;
  QImage::~QImage((QImage *)&iStack_20);
  return;
}
