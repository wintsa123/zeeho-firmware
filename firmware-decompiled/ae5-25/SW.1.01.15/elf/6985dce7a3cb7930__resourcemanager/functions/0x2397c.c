// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0002397c
// 地址：0x2397c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002397c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  *param_1 = 0;
  puVar1 = operator_new(0x10);
  puVar1[1] = 1;
  puVar1[2] = 1;
  puVar1[3] = param_2;
  *param_1 = puVar1;
  *puVar1 = &PTR_LAB_00022526_1_0003fd9c;
  return param_1;
}
