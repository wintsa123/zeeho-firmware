// 功能：功能未能确认；可见对 MotoSet::slot_setItem2_updata、MotoSet::slot_setItem3_updata 的调用。
// 名称：FUN_00183280
// 地址：0x183280
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00183280(FirstBaseWidget *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      puVar1 = *(undefined4 **)(param_4 + 4);
      MotoSet::slot_setItem2_updata(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],0);
      break;
    case 1:
      puVar1 = *(undefined4 **)(param_4 + 4);
      MotoSet::slot_setItem3_updata(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
      break;
    case 2:
      puVar1 = *(undefined4 **)(param_4 + 4);
      MotoSet::slot_setItem4_updata
                (param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],(uint)*(uint3 *)(puVar1 + 4));
      break;
    case 3:
      FirstBaseWidget::SetSelectRow(param_1,0);
      return;
    }
  }
  return;
}
