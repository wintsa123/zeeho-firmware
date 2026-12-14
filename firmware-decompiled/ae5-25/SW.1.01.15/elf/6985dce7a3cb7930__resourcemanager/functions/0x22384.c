// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00021f56、FUN_000224ca、FUN_000223f2、FUN_00022320，读写参数对象字段，返回处理结果。
// 名称：FUN_00022384
// 地址：0x22384
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022384(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  void *pvVar1;

  *param_1 = 0;
  param_1[1] = 0;
  pvVar1 = operator_new(0x5c);
  FUN_00021f56();
  FUN_000224ca((int)pvVar1 + 0x28);
  FUN_000223f2((int)pvVar1 + 0x38);
  *(undefined1 *)((int)pvVar1 + 0x58) = param_3;
  *(undefined4 *)((int)pvVar1 + 0x50) = 0;
  *(undefined4 *)((int)pvVar1 + 0x54) = param_2;
  *(undefined1 *)((int)pvVar1 + 0x59) = 0;
  FUN_00022320(param_1,pvVar1);
  return param_1;
}
