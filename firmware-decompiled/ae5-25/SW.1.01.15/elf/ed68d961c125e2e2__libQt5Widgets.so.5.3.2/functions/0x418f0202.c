// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::indexOf、QStyleOptionProgressBar::QStyleOptionProgressBar、QProgressBar::initStyleOption、QWidget::style、QProgressBar::orientation，使用字符串 "%v"，并访问全局量 LAB_418f0220，根据条件分支处理。
// 名称：FUN_418f0202
// 地址：0x418f0202
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418f0202(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  QProgressBar *this;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  char *local_6c;

  iVar5 = *(int *)(param_1 + 0x108);
  if (iVar5 == *(int *)(param_1 + 0x114)) {
    return false;
  }
  if ((iVar5 == *(int *)(param_1 + 0x100)) || (iVar5 == *(int *)(param_1 + 0x104))) {
LAB_418f0220:
    bVar4 = true;
  }
  else {
    iVar5 = iVar5 - *(int *)(param_1 + 0x114);
    this = *(QProgressBar **)(param_1 + 4);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if ((*(byte *)(param_1 + 0x110) & 1) != 0) {
      local_70 = 2;
      local_6c = "%v";
      iVar2 = QString::indexOf(param_1 + 0x124,2,&DAT_419a8b9f,0,1);
      if (iVar2 != -1) goto LAB_418f0220;
      local_70 = 2;
      local_6c = "%p";
      iVar2 = QString::indexOf(param_1 + 0x124,2,"%p",0,1);
      if (iVar2 != -1) {
        iVar2 = (*(int *)(param_1 + 0x104) - *(int *)(param_1 + 0x100)) / 100;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 <= iVar5) goto LAB_418f0220;
      }
    }
    QStyleOptionProgressBar::QStyleOptionProgressBar((QStyleOptionProgressBar *)&local_70);
    QProgressBar::initStyleOption(this,(QStyleOptionProgressBar *)&local_70);
    piVar1 = (int *)QWidget::style((QWidget *)this);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x18,(QStyleOptionProgressBar *)&local_70,this);
    piVar1 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar1 + 0x60))(&local_80,piVar1,0xc,(QStyleOptionProgressBar *)&local_70,this);
    iVar3 = QProgressBar::orientation(this);
    if (iVar3 != 1) {
      local_80 = local_7c;
      local_78 = local_74;
    }
    bVar4 = (*(int *)(param_1 + 0x104) - *(int *)(param_1 + 0x100)) * iVar2 <
            ((local_78 - local_80) + 1) * iVar5;
    FUN_418f0556((QStyleOptionProgressBar *)&local_70);
  }
  return bVar4;
}
