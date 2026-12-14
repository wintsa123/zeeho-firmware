// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000b2168、FUN_00032d88，使用字符串 "DPP: Generating a keypair"，并访问全局量 DAT_00172458，根据条件分支处理。
// 名称：FUN_00032f84
// 地址：0x32f84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00032f84(int param_1)

{
  int iVar1;

  FUN_000204c8(2,"DPP: Generating a keypair");
  iVar1 = FUN_000b2168(*(undefined2 *)(param_1 + 0x18));
  if ((iVar1 != 0) && (DAT_00172458 != 0)) {
    FUN_00032d88("Own generated key",iVar1);
  }
  return iVar1;
}
