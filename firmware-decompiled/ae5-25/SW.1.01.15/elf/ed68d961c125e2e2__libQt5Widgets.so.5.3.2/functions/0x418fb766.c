// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QTabWidget::heightForWidth、QStyleOptionTabWidgetFrame::QStyleOptionTabWidgetFrame、initStyleOption、QWidget::style、QApplication::globalStrut，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：heightForWidth
// 地址：0x418fb766
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::heightForWidth(int) const */

undefined4 __thiscall QTabWidget::heightForWidth(QTabWidget *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_f8;
  undefined4 uStack_f4;
  undefined4 local_ec;
  undefined4 uStack_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined4 uStack_d8;
  int local_d4;
  undefined4 uStack_d0;
  int local_cc;
  undefined4 uStack_c8;
  int local_c4;
  undefined4 uStack_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int iStack_b0;
  QApplication aQStack_ac [8];
  undefined4 local_a4;
  undefined4 local_a0;
  QStyleOptionTabWidgetFrame aQStack_9c [8];
  undefined4 local_94;

  iVar5 = *(int *)(this + 4);
  QStyleOptionTabWidgetFrame::QStyleOptionTabWidgetFrame(aQStack_9c);
  initStyleOption(this,aQStack_9c);
  local_94 = 0;
  local_ec = 0;
  uStack_e8 = 0;
  piVar2 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar2 + 0x74))(aQStack_ac,piVar2,0x11,aQStack_9c,&local_ec,this);
  QApplication::globalStrut((QApplication *)&local_a4);
  FUN_4187ea64(&local_e4,aQStack_ac,(QApplication *)&local_a4);
  local_dc = 0;
  uStack_d8 = 0;
  local_d4 = 0;
  uStack_d0 = 0;
  if (*(int **)(iVar5 + 0x128) != (int *)0x0) {
    (**(code **)(**(int **)(iVar5 + 0x128) + 0x38))(&local_f8);
    local_dc = local_f8;
    uStack_d8 = uStack_f4;
  }
  if (*(int **)(iVar5 + 300) != (int *)0x0) {
    (**(code **)(**(int **)(iVar5 + 300) + 0x38))(&local_f8);
    local_d4 = local_f8;
    uStack_d0 = uStack_f4;
  }
  if (*(char *)(iVar5 + 0x118) == '\0') {
    setUpLayout(this,true);
  }
  (**(code **)(**(int **)(iVar5 + 0x100) + 0x38))(&local_cc);
  iVar3 = usesScrollButtons();
  if (iVar3 == 0) {
    iVar3 = QApplication::desktop();
    FUN_41876a52((QApplication *)&local_a4,*(int *)(iVar3 + 0x14) + 0x10);
  }
  else {
    local_a4 = 200;
    local_a0 = 200;
  }
  FUN_418dc226(&local_f8,&local_cc,&local_a4);
  uVar4 = *(uint *)(iVar5 + 0x11c);
  local_c4 = param_1 - local_e4;
  local_cc = local_f8;
  uStack_c8 = uStack_f4;
  if (1 < uVar4) {
    if (local_f8 < local_dc) {
      local_f8 = local_dc;
    }
    if (local_f8 < local_d4) {
      local_c4 = local_c4 - local_d4;
    }
    else {
      local_c4 = local_c4 - local_f8;
    }
  }
  uStack_c0 = (**(code **)(**(int **)(iVar5 + 0x104) + 0x40))(*(int **)(iVar5 + 0x104),local_c4);
  FUN_418facf8(&local_bc,uVar4 < 2,&local_dc,&local_d4,&local_c4,&local_cc);
  local_b4 = local_e4 + local_bc;
  iStack_b0 = local_b8 + local_e0;
  QApplication::globalStrut(aQStack_ac);
  FUN_4187ea64((QApplication *)&local_a4,&local_b4,aQStack_ac);
  uVar1 = local_a0;
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_9c);
  return uVar1;
}
