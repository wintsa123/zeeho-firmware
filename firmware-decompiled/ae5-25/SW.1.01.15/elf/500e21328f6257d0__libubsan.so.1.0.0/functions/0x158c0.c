// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018ff0、FUN_0001f740，操作全局量 DAT_000c2ba4、DAT_000545b4。
// 名称：FUN_000158c0
// 地址：0x158c0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000158c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_4;
  *puVar1 = &DAT_000545b4;
  FUN_0001f740(param_1,param_2,puVar1,param_3);
  return;
}
