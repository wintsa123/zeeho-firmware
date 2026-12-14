// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006aff8、FUN_0006ad3c、FUN_0006ad20、FUN_0006d220，操作全局量 PTR_FUN_000af790，读写参数对象字段，返回处理结果。
// 名称：FUN_0006aa10
// 地址：0x6aa10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006aa10(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  *param_1 = &PTR_FUN_000af790;
  uVar1 = FUN_0006aff8(0);
  *(ulonglong *)(param_1 + 2) = CONCAT44(extraout_s1,uVar1);
  param_1[4] = 0xffffffee;
  uVar1 = FUN_0006ad3c(100);
  param_1[5] = uVar1;
  uVar1 = FUN_0006ad20();
  param_1[6] = uVar1;
  FUN_0006d220(param_1 + 8);
  return param_1;
}
