// 功能：内存区间复制辅助：当目标与源不同且长度 param_2-param_1 大于 0 时调用 memcpy(param_1, param_3, 长度) 复制数据。
// 名称：FUN_000db774
// 地址：0xdb774
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000db774(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
