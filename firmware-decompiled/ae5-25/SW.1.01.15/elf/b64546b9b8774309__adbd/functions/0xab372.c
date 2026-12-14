// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab2c6、FUN_000ab294、FUN_000ab1fc、FUN_0003ffa8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ab372
// 地址：0xab372
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000ab372(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int local_c;

  local_c = -1;
  iVar1 = FUN_000ab2c6(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    iVar2 = FUN_000ab294(param_1);
    if (iVar2 < 0) {
      FUN_000ab1fc(iVar1);
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = param_7;
      *(undefined4 *)(iVar1 + 0x14) = param_8;
      *(undefined4 *)(iVar1 + 0x18) = param_9;
      local_c = FUN_0003ffa8(*(undefined4 *)(param_1 + 4),iVar1);
      if (local_c < 1) {
        local_c = local_c + -1;
      }
    }
  }
  return local_c;
}
