// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024c9c，根据条件分支处理。
// 名称：FUN_00024c12
// 地址：0x24c12
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00024c12(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_2c;
  undefined4 local_24;
  undefined1 local_20 [24];

  local_24 = 0;
  local_2c = param_1;
  if (param_1 == (undefined4 *)0x0) {
    local_2c = &local_24;
  }
  local_20[0] = 0;
  iVar1 = FUN_00024c9c(local_2c,param_2,param_3,param_4,0xffffffff,0,0,local_20);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *local_2c;
  }
  return uVar2;
}
