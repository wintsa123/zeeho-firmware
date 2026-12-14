// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00019120、QPlatformWindow::window、QWindow::type、QGuiApplication::topLevelWindows、FUN_00019fb0，操作全局量 LAB_00019b3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019aba
// 地址：0x19aba
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPixmap * FUN_00019aba(QPixmap *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  int *local_38;
  int *piStack_34;
  int local_30;
  int iStack_2c;

  local_4c = param_5;
  local_48 = param_4 + param_6 + -1;
  local_44 = param_5 + param_7 + -1;
  local_50 = param_4;
  iVar1 = FUN_00019120(param_3);
  if (iVar1 != 0) {
    QPlatformWindow::window();
    iVar1 = QWindow::type();
    if (iVar1 != 0x11) goto LAB_00019b3c;
  }
  iVar1 = 0;
  QGuiApplication::topLevelWindows();
  FUN_00019fb0(auStack_40,auStack_54);
  for (; (local_3c == 0 && (local_38 != piStack_34)); local_38 = local_38 + 1) {
    iVar3 = *local_38;
    local_3c = 1;
    do {
      iVar2 = QWindow::type();
      if ((iVar2 != 0x11) && (iVar2 = QWindow::isExposed(), iVar2 != 0)) {
        QWindow::geometry();
        iVar2 = QRect::contains((QRect *)&local_30,SUB41(&local_50,0));
        if (iVar2 != 0) {
          iVar1 = iVar3;
          break;
        }
      }
      local_3c = local_3c + -1;
    } while (local_3c != 0);
  }
  local_3c = local_3c + 1;
  FUN_00019d14(auStack_40);
  if (iVar1 == 0) {
    QPixmap::QPixmap(param_1);
    FUN_00019d14(auStack_54);
    return param_1;
  }
  param_3 = QWindow::winId();
  QWindow::geometry();
  local_4c = local_4c - iStack_2c;
  local_44 = local_44 - iStack_2c;
  local_48 = local_48 - local_30;
  local_50 = local_50 - local_30;
  FUN_00019d14(auStack_54);
LAB_00019b3c:
  iVar1 = FUN_000196c0(param_3);
  if (iVar1 == 0) {
    QPixmap::QPixmap(param_1);
  }
  else {
    FUN_000199c2(param_1,iVar1,param_3,&local_50);
  }
  return param_1;
}
