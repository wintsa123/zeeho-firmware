// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0016e7f8
// 地址：0x16e7f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016e7f8(int param_1,int *param_2,int param_3)

{
  int local_c;

  local_c = param_1;
  if (*param_2 == 0) {
    local_c = param_3 + param_1;
  }
  memmove(param_2 + 1,param_2,0x18);
  *param_2 = local_c;
  return;
}
