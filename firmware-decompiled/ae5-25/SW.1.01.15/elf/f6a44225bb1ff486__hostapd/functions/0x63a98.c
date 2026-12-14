// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000762e0、FUN_00063478、key、FUN_00063a28、FUN_000337a0，使用字符串 "DPP: Compressed public key (DER)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063a98
// 地址：0x63a98
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00063a98(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000762e0(*(undefined4 *)(param_1 + 0xac));
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    FUN_00063478("DPP: Compressed public key (DER)",iVar1);
    iVar2 = FUN_00063a28(param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    if (iVar2 < 0) {
      FUN_000337a0(2,"DPP: Failed to hash public key");
    }
    FUN_00033dac(iVar1);
  }
  return iVar2;
}
