// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0014e42a
// 地址：0x14e42a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0014e42a(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
