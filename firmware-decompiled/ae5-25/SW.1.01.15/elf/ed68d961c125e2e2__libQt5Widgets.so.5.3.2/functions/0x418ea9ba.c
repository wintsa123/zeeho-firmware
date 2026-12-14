// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e91b2、FUN_418ec80c、FUN_418d6bc2、FUN_418e7b38、FUN_418ec7fc，操作全局量 LAB_418eaa64，根据条件分支处理，包含循环遍历。
// 名称：FUN_418ea9ba
// 地址：0x418ea9ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ea9ba(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QWidget *this;
  QAction *this_00;

  this = *(QWidget **)(param_1 + 4);
  FUN_418e91b2();
  iVar8 = 0;
  iVar7 = 0;
  do {
    iVar1 = FUN_418ec80c(param_1 + 0xe4);
    if (iVar1 <= iVar7) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0x10c) + *(int *)(*(int *)(param_1 + 0x10c) + 0xc) + iVar7 * 0x10;
    iVar1 = FUN_418d6bc2(iVar5);
    if (iVar1 == 0) {
      pbVar4 = *(byte **)(param_1 + 0x130);
      if ((pbVar4 != (byte *)0x0) && ((int)((uint)*pbVar4 << 0x1f) < 0)) {
        iVar6 = *(int *)(pbVar4 + 4);
        iVar8 = iVar8 - ((*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 4)) + 1);
        iVar1 = FUN_418e7b38(param_1);
        if (iVar6 - iVar1 < iVar8) goto LAB_418eaa64;
      }
      puVar2 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4,iVar7);
      this_00 = (QAction *)*puVar2;
      iVar1 = QAction::isSeparator(this_00);
      if (iVar1 == 0) {
        piVar3 = (int *)QWidget::style(this);
        iVar1 = (**(code **)(*piVar3 + 0x78))(piVar3,0xe,0,this,0);
        if ((iVar1 != 0) || (iVar1 = QAction::isEnabled(this_00), iVar1 != 0)) {
          FUN_418ea630(param_1,this_00,0xffffffff,1,0);
          return;
        }
      }
    }
LAB_418eaa64:
    iVar7 = iVar7 + 1;
  } while( true );
}
