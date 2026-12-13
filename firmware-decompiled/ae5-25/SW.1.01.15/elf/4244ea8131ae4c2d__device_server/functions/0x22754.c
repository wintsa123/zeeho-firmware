// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：FUN_00022754
// 地址：0x22754
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00022754(void *param_1,void *param_2,uint param_3)

{
  undefined *local_24;
  void *pvStack_20;
  void *local_1c;

  memmove(param_1,param_2,param_3 << 2);
  local_24 = &DAT_00042070;
  pvStack_20 = param_1;
  local_1c = param_2;
  android::RefBase::renameRefs(param_3,(ReferenceRenamer *)&local_24);
  return;
}
