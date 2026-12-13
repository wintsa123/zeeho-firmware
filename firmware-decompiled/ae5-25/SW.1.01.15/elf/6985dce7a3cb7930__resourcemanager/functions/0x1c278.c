// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001c278
// 地址：0x1c278
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001c278(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  local_18 = param_2;
  local_14 = operator_new(0x10);
  local_14[1] = 1;
  local_14[2] = 1;
  local_14[3] = param_2;
  *local_14 = &PTR_LAB_00019c4c_1_0003e77c;
  FUN_0001bf86(&local_18,param_1);
  FUN_0001ab9c(&local_14);
  return;
}
