// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418f609a、FUN_4188ab80、FUN_418f41f4、qSmartMinSize、QWidget::maximumSize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f465a
// 地址：0x418f465a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f465a(int param_1,int param_2,int *param_3,int *param_4,char param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_28;
  int local_24;
  int *piStack_20;

  local_28 = param_1;
  local_24 = param_2;
  piStack_20 = param_3;
  piVar1 = (int *)FUN_418f609a(param_1 + 300);
  iVar4 = *piVar1;
  iVar2 = FUN_4188ab80(*(undefined4 *)(iVar4 + 0x18));
  if (iVar2 == 0) {
    iVar2 = FUN_4188ab80(*(undefined4 *)(iVar4 + 0x1c));
    if (iVar2 == 0) {
      iVar2 = FUN_418f41f4(iVar4,*(undefined4 *)(param_1 + 0x130));
      uVar3 = *(undefined4 *)(param_1 + 0x130);
      *param_3 = *param_3 + iVar2;
      iVar2 = FUN_418f41f4(iVar4,uVar3);
      *param_4 = *param_4 + iVar2;
    }
    if ((param_5 != '\0') || (-1 < (int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f))) {
      qSmartMinSize((QWidget *)&local_28);
      if (*(int *)(param_1 + 0x130) == 1) {
        iVar2 = local_28;
      }
      else {
        iVar2 = local_24;
      }
      *param_3 = *param_3 + iVar2;
    }
    QWidget::maximumSize();
    if (*(int *)(param_1 + 0x130) != 1) {
      local_28 = local_24;
    }
    *param_4 = *param_4 + local_28;
  }
  return;
}
