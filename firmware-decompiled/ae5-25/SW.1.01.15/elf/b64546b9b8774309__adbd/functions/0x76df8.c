// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002411e，操作全局量 DAT_000c5ecc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00076df8
// 地址：0x76df8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00076df8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_c = 0;
  local_14 = param_1;
  while( true ) {
    iVar1 = FUN_00040112(local_14);
    if (iVar1 <= local_c) {
      return local_10;
    }
    local_1c = FUN_00040136(local_14,local_c);
    local_18 = FUN_0002411e(&local_1c,param_2,&DAT_000c5ecc,0xffffffff,0xffffffff);
    if (local_18 < 0) break;
    local_10 = local_18 + local_10;
    local_c = local_c + 1;
  }
  return local_18;
}
