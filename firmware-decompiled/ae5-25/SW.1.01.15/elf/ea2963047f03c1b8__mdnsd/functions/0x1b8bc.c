// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_00015fb8、FUN_0001604c、FUN_0003330c，使用字符串 "mDNS_Reconfirm"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_0001b8bc
// 地址：0x1b8bc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0001b8bc(undefined4 param_1,int param_2)

{
  int iVar1;

  FUN_00033258(param_1,"mDNS_Reconfirm");
  iVar1 = FUN_00015fb8(param_1,param_2,DAT_0006414c * 5);
  if (iVar1 == 0) {
    FUN_0001604c(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x14),0);
  }
  FUN_0003330c(param_1,"mDNS_Reconfirm");
  return iVar1;
}
