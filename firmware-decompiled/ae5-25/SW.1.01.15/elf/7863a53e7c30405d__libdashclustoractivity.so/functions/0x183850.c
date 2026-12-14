// 功能：DrivingAssistanceSet 元调用分派：调用类型0 时索引0 调 slot_setItem3_updata（5参数）、索引1 调 slot_setItem4_updata（5参数+uint3）。
// 名称：FUN_00183850
// 地址：0x183850
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00183850(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    if (param_3 == 0) {
      puVar1 = *(undefined4 **)(param_4 + 4);
      DrivingAssistanceSet::slot_setItem3_updata
                (param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
    }
    else if (param_3 == 1) {
      puVar1 = *(undefined4 **)(param_4 + 4);
      DrivingAssistanceSet::slot_setItem4_updata
                (param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],(uint)*(uint3 *)(puVar1 + 4));
    }
  }
  return;
}
