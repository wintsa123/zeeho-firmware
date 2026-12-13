// 功能：BaseWidget：更新 rpm_data。
// 名称：update_rpm_data
// 地址：0xf7d10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_rpm_data(int) */

void __thiscall BaseWidget::update_rpm_data(BaseWidget *this,int param_1)

{
  int iVar1;
  byte local_19;

  (**(code **)(**(int **)(this + 0x44) + 400))();
  if (param_1 < 0x1f5) {
    *(undefined4 *)(this + 0x1bc) = 0;
LAB_000f7d76:
                    /* WARNING: Could not recover jumptable at 0x000f7d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(this + 0x44) + 0x2e8))();
    return;
  }
  if (param_1 < 0x7d1) {
    iVar1 = *(int *)(this + 0x1bc) - param_1;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (0x4f < iVar1) {
      *(int *)(this + 0x1bc) = param_1;
    }
    if (param_1 < 0x3e9) goto LAB_000f7d76;
  }
  else {
    *(int *)(this + 0x1bc) = param_1;
  }
  IpcModule::get_ipc_setItem2();
  if (local_19 - 1 < 5) {
                    /* WARNING: Could not recover jumptable at 0x000f7d6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(this + 0x44) + 0x2e4))();
    return;
  }
  return;
}
