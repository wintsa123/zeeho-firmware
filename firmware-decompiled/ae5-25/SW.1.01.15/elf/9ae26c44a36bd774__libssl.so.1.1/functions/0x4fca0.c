// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fc08、FUN_0002efc0，根据条件分支处理。
// 名称：FUN_0004fca0
// 地址：0x4fca0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0004fca0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  ushort local_14 [2];

  puVar1 = (undefined4 *)FUN_0004fc08(param_2);
  if (puVar1 != (undefined4 *)0x0) {
    local_14[0] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
    FUN_0002efc0(param_1,param_3,puVar1[1],*puVar1,local_14);
  }
  return;
}
