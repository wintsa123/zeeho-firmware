// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush、QBrush::~QBrush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b65c52
// 地址：0x41b65c52
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b65c52(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  QBrush *this;
  int iVar2;
  int iVar3;
  int iStack_24;

  iVar2 = *(int *)(param_1 + param_4 * 4);
  if (iVar2 == 1) {
    iVar1 = 1;
  }
  else {
    this = (QBrush *)(param_4 * 4 + param_2);
    iVar3 = *(int *)(param_1 + param_3 * 4);
    iStack_24 = param_2;
    QBrush::QBrush((QBrush *)&iStack_24,0x13,1,param_4,param_1);
    iVar1 = QBrush::operator==(this,(QBrush *)&iStack_24);
    QBrush::~QBrush((QBrush *)&iStack_24);
    if (((iVar1 == 0) && (iVar3 == 4)) && (iVar2 == 4)) {
      iVar1 = QBrush::operator==((QBrush *)(param_2 + param_3 * 4),this);
    }
  }
  return iVar1;
}
