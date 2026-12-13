// 功能：BaseWidget：更新 TRIP2_DRIVE_TIME。
// 名称：update_TRIP2_DRIVE_TIME
// 地址：0xfa890
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_TRIP2_DRIVE_TIME(std::vector<int, std::allocator<int> >) */

void __thiscall BaseWidget::update_TRIP2_DRIVE_TIME(BaseWidget *this,vector *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  std::vector<int,std::allocator<int>>::operator=
            ((vector<int,std::allocator<int>> *)(this + 0xfc),param_2);
  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  if ((*piVar1 == 2) &&
     (piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc)),
     *piVar1 == 3)) {
    piVar5 = *(int **)(this + 0x44);
    pcVar3 = *(code **)(*piVar5 + 0x3c4);
    QString::QString(aQStack_3c,"%1h %2min");
    piVar1 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_2);
    QString::number((int)aQStack_38,*piVar1);
    QString::arg(aQStack_34,aQStack_3c,aQStack_38,0,0x20);
    piVar1 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_2);
    QString::number((int)aQStack_30,*piVar1);
    QString::arg(aQStack_2c,aQStack_34,aQStack_30,0,0x20);
    (*pcVar3)(piVar5,aQStack_2c);
    QString::~QString(aQStack_2c);
    QString::~QString(aQStack_30);
    QString::~QString(aQStack_34);
    QString::~QString(aQStack_38);
    QString::~QString(aQStack_3c);
  }
  piVar1 = *(int **)(this + 0x44);
  pcVar3 = *(code **)(*piVar1 + 0x1ec);
  puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::at((uint)param_2);
  uVar4 = *puVar2;
  puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::at((uint)param_2);
  (*pcVar3)(piVar1,uVar4,*puVar2);
  return;
}
