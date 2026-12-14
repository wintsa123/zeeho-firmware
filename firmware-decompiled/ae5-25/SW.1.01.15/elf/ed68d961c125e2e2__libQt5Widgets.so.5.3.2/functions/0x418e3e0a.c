// 功能：实现 toolBarBreak：处理相关业务逻辑；调用 QMainWindow::toolBarBreak、FUN_41913442、FUN_4191344c、FUN_4191342a、FUN_41913434，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：toolBarBreak
// 地址：0x418e3e0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::toolBarBreak(QToolBar*) const */

undefined4 __thiscall QMainWindow::toolBarBreak(QMainWindow *this,QToolBar *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  QToolBar *pQVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x100);
  iVar8 = iVar1 + 0x38;
  do {
    for (iVar6 = 0; iVar2 = FUN_41913442(iVar8), iVar6 < iVar2; iVar6 = iVar6 + 1) {
      iVar2 = FUN_4191344c(iVar8,iVar6);
      for (iVar7 = 0; iVar3 = FUN_4191342a(iVar2 + 0x14), iVar7 < iVar3; iVar7 = iVar7 + 1) {
        puVar4 = (undefined4 *)FUN_41913434(iVar2 + 0x14,iVar7);
        pQVar5 = (QToolBar *)(**(code **)(*(int *)*puVar4 + 0x34))();
        if (param_1 == pQVar5) {
          if (iVar6 == 0) {
            return 0;
          }
          if (iVar7 == 0) {
            return 1;
          }
          return 0;
        }
      }
    }
    iVar8 = iVar8 + 0x20;
    if (iVar1 + 0xb8 == iVar8) {
      return 0;
    }
  } while( true );
}
