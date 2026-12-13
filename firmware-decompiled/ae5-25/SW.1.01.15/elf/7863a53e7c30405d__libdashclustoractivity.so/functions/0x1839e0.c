// 功能：功能未能确认；可见对 LockSet::slot_setItem4_updata、FirstBaseWidget::SetSelectRow 的调用。
// 名称：FUN_001839e0
// 地址：0x1839e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001839e0(FirstBaseWidget *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    if (param_3 == 0) {
      puVar1 = *(undefined4 **)(param_4 + 4);
      LockSet::slot_setItem4_updata
                (param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],(uint)*(uint3 *)(puVar1 + 4));
    }
    else if (param_3 == 1) {
      FirstBaseWidget::SetSelectRow(param_1,0);
      return;
    }
  }
  return;
}
