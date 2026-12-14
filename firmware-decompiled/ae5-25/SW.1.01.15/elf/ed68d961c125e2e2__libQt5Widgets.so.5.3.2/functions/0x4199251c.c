// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4189498e、FUN_418739be、QWidget::window、FUN_41875eb8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4199251c
// 地址：0x4199251c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4199251c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_20;
  uint uStack_1c;
  int local_18;
  int iStack_14;

  if (param_2 == 0) {
    FUN_4189498e();
    return;
  }
  if (param_2 != 1) {
    return;
  }
  iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x14),0xf);
  if ((iVar1 != 0) && (iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x14),10), iVar1 == 0)) {
    iVar1 = QWidget::window(*(QWidget **)(param_1 + 0x14));
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
    if ((iVar1 != 0) &&
       (((iVar1 = *(int *)(iVar1 + 4), iVar1 != 0 &&
         (local_20 = *(byte *)(iVar1 + 0x51) & 4, (*(byte *)(iVar1 + 0x51) & 4) == 0)) &&
        (*(int *)(iVar1 + 0xc) != 0)))) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
      local_18 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
      iStack_14 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
      uStack_1c = local_20;
      FUN_41875eb8(*(undefined4 *)(iVar1 + 4),&local_20,*(int *)(param_1 + 0x14),local_20,1);
    }
  }
  return;
}
