// 功能：实现 changeEvent：处理相关业务逻辑；调用 QMenuBar::changeEvent、QWidget::style、QWidget::setAttribute、QWidget::resize、FUN_418ed38e，操作全局量 LAB_418ef956，根据条件分支处理，读写参数对象字段。
// 名称：changeEvent
// 地址：0x418ef8e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::changeEvent(QEvent*) */

void __thiscall QMenuBar::changeEvent(QMenuBar *this,QEvent *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_20;
  undefined4 uStack_1c;

  sVar1 = *(short *)(param_1 + 8);
  iVar4 = *(int *)(this + 4);
  if (sVar1 == 100) {
    *(byte *)(iVar4 + 0x100) = *(byte *)(iVar4 + 0x100) | 1;
    piVar2 = (int *)QWidget::style((QWidget *)this);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x15,0,this,0);
    QWidget::setAttribute(this,2,iVar3 != 0);
    if (*(int *)(*(int *)(this + 4) + 8) != 0) {
      iVar3 = *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0x14);
      iVar3 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1;
      uStack_1c = (**(code **)(*(int *)this + 0x40))(this,iVar3);
      local_20 = iVar3;
      QWidget::resize((QWidget *)this,(QSize *)&local_20);
    }
  }
  else {
    if (sVar1 == 0x15) {
      FUN_418ed38e(iVar4);
      goto LAB_418ef956;
    }
    if ((sVar1 != 0x61) && (sVar1 != 0x24)) goto LAB_418ef956;
    *(byte *)(iVar4 + 0x100) = *(byte *)(iVar4 + 0x100) | 1;
  }
  FUN_418eddca(iVar4);
LAB_418ef956:
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
