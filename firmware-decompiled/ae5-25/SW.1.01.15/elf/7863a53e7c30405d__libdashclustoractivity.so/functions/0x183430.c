// 功能：AmbientLight 元调用分派：调用类型0、索引0 时以 5 个参数调用 AmbientLight::slot_setItem3_updata；索引1 时调 FirstBaseWidget::SetSelectRow(this,0)。
// 名称：FUN_00183430
// 地址：0x183430
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00183430(FirstBaseWidget *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    if (param_3 == 0) {
      puVar1 = *(undefined4 **)(param_4 + 4);
      AmbientLight::slot_setItem3_updata(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
    }
    else if (param_3 == 1) {
      FirstBaseWidget::SetSelectRow(param_1,0);
      return;
    }
  }
  return;
}
