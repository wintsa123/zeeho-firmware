// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022c5c，根据条件分支处理。
// 名称：FUN_00020a52
// 地址：0x20a52
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00020a52(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  puVar1 = (undefined4 *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    local_20 = *param_3;
    uStack_1c = param_3[1];
    puVar1 = &local_20;
  }
  local_18 = 0;
  local_14 = 0;
  puVar2 = (undefined4 *)0x0;
  if (param_4 != (undefined4 *)0x0) {
    local_18 = *param_4;
    puVar2 = &local_18;
  }
  FUN_00022c5c(param_1,param_2,puVar1,puVar2,8);
  return;
}
