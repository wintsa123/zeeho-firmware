// 功能：RideSet 元调用分派：调用类型0 时按索引分派：0 调 slot_setItem3_updata（5参数）、1 调 slot_setItem4_updata（5参数+uint3）、2 调 FirstBaseWidget::SetSelectRow(this,0)。
// 名称：FUN_001836b4
// 地址：0x1836b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001836b4(FirstBaseWidget *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    if (param_3 == 1) {
      puVar1 = *(undefined4 **)(param_4 + 4);
      RideSet::slot_setItem4_updata
                (param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],(uint)*(uint3 *)(puVar1 + 4));
    }
    else {
      if (param_3 == 2) {
        FirstBaseWidget::SetSelectRow(param_1,0);
        return;
      }
      if (param_3 == 0) {
        puVar1 = *(undefined4 **)(param_4 + 4);
        RideSet::slot_setItem3_updata(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
      }
    }
  }
  return;
}
