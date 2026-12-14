// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::QRegion、FUN_418d73f4、FUN_418d742a、QRegion::~QRegion、FUN_418d74b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d754a
// 地址：0x418d754a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QRegion * FUN_418d754a(QRegion *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QRegion aQStack_34 [4];
  QRegion aQStack_30 [16];

  QRegion::QRegion(param_1);
  iVar3 = param_2 + 0x38;
  iVar2 = 0;
  do {
    iVar1 = FUN_418d73f4(iVar3);
    if (iVar1 == 0) {
      FUN_418d742a(aQStack_30,param_2,iVar2);
      QRegion::QRegion(aQStack_34,aQStack_30,0);
      QRegion::operator|=(param_1,aQStack_34);
      QRegion::~QRegion(aQStack_34);
      FUN_418d74b2(aQStack_30,iVar3);
      QRegion::operator|=(param_1,aQStack_30);
      QRegion::~QRegion(aQStack_30);
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x34;
  } while (iVar2 != 4);
  return param_1;
}
