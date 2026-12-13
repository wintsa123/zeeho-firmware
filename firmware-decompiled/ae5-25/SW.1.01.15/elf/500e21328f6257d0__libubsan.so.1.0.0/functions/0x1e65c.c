// 功能：功能未能确认；函数体调用了 FUN_00018ff0、FUN_0001f740。
// 名称：FUN_0001e65c
// 地址：0x1e65c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001e65c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_4;
  *puVar1 = &DAT_00054608;
  FUN_0001f740(param_1,param_2,puVar1,param_3);
  return;
}
