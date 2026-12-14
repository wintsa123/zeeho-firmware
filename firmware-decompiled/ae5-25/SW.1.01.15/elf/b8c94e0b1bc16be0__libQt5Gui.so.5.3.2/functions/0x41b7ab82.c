// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::isEmpty、QTransform::type、FUN_41ad8038、QRegion::translate、QTransform::map，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7ab82
// 地址：0x41b7ab82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ab82(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QRegion *this;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  this = (QRegion *)(param_1 + 0xc);
  iVar1 = QRegion::isEmpty(this);
  if (iVar1 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1f) < 0) {
      iVar1 = QTransform::type((QTransform *)(param_1 + 0x24));
      if (iVar1 < 2) {
        iVar1 = FUN_41ad8038(*(undefined4 *)(param_1 + 0x34));
        iVar2 = FUN_41ad8038(*(undefined4 *)(param_1 + 0x38));
        QRegion::translate(this,iVar1,iVar2);
      }
      else {
        QTransform::map((QRegion *)&local_20);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0xc) = local_20;
        local_20 = uVar3;
        QRegion::~QRegion((QRegion *)&local_20);
      }
    }
    if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1e) < 0) {
      QRegion::operator&=(this,(QRegion *)(param_1 + 0x20));
      iVar1 = QRegion::isEmpty(this);
      if (iVar1 != 0) {
        QRegion::boundingRect();
        local_20 = local_30;
        uStack_1c = uStack_2c;
        local_18 = local_30;
        uStack_14 = uStack_2c;
        QRegion::QRegion((QRegion *)&local_34,&local_20,0);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0xc) = local_34;
        local_34 = uVar3;
        QRegion::~QRegion((QRegion *)&local_34);
      }
    }
  }
  return;
}
