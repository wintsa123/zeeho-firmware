// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QFont::QFont、QPen::QPen、QBrush::QBrush、QTransform::QTransform，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b86268
// 地址：0x41b86268
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b86268(int *param_1)

{
  undefined4 uVar1;
  QFont *this;

  if (*param_1 == 0) {
    this = operator_new(0x3c);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = uVar1;
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = uVar1;
    *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = uVar1;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = uVar1;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = uVar1;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = uVar1;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x38) = uVar1;
    QFont::QFont(this);
    QPen::QPen((QPen *)(this + 8));
    QBrush::QBrush((QBrush *)(this + 0xc));
    QTransform::QTransform((QTransform *)(this + 0x10));
    *param_1 = (int)this;
  }
  return *param_1;
}
