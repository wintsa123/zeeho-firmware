// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00022320
// 地址：0x22320
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022320(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_14;

  local_14 = 0;
  puVar1 = operator_new(0x10);
  puVar1[1] = 1;
  puVar1[2] = 1;
  puVar1[3] = param_2;
  *puVar1 = &PTR_LAB_00021de4_1_0003fc58;
  *param_1 = param_2;
  local_14 = param_1[1];
  param_1[1] = puVar1;
  FUN_0001ab9c(&local_14);
  return;
}
