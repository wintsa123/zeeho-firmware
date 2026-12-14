// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00076204、FUN_00063518，使用字符串 "DPP: Generating a keypair"，并访问全局量 DAT_000d02dc，根据条件分支处理。
// 名称：FUN_00063714
// 地址：0x63714
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00063714(int param_1)

{
  int iVar1;

  FUN_000337a0(2,"DPP: Generating a keypair");
  iVar1 = FUN_00076204(*(undefined2 *)(param_1 + 0x18));
  if ((iVar1 != 0) && (DAT_000d02dc != 0)) {
    FUN_00063518("Own generated key",iVar1);
  }
  return iVar1;
}
