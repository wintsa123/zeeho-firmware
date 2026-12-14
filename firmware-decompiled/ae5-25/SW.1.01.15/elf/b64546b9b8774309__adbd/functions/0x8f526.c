// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f252、FUN_0008db24、FUN_0008e244、FUN_000205de、FUN_0008dc7a，根据条件分支处理，返回处理结果。
// 名称：FUN_0008f526
// 地址：0x8f526
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008f526(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int local_c;

  uVar1 = FUN_0009f252();
  local_c = FUN_0008db24(uVar1);
  if (local_c == 0) {
    return 0;
  }
  iVar2 = FUN_0008e244(local_c,param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    uVar3 = FUN_000205de();
    if ((uVar3 >> 0x18 != 0x10) || (((uVar3 & 0xfff) != 0x87 && ((uVar3 & 0xfff) != 0x88)))) {
      FUN_0008dc7a(local_c);
      return 0;
    }
    FUN_0002043e();
    FUN_0008dc7a(local_c);
    uVar1 = FUN_0009ed80();
    local_c = FUN_0008db24(uVar1);
    if (local_c == 0) {
      return 0;
    }
    iVar2 = FUN_0008e244(local_c,param_1,param_2,param_3,param_4);
    if (iVar2 == 0) {
      FUN_0008dc7a(local_c);
      return 0;
    }
  }
  return local_c;
}
