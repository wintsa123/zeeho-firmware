// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_00015c60、FUN_00015fb8、FUN_0001604c、FUN_0003330c，使用字符串 "mDNS_ReconfirmByValue"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_0001b8fc
// 地址：0x1b8fc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0001b8fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  FUN_00033258(param_1,"mDNS_ReconfirmByValue");
  iVar1 = FUN_00015c60(param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = -0x10005;
  }
  else {
    iVar2 = FUN_00015fb8(param_1,iVar1,DAT_0006414c * 5);
    if (iVar2 == 0) {
      FUN_0001604c(param_1,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x14),0);
    }
  }
  FUN_0003330c(param_1,"mDNS_ReconfirmByValue");
  return iVar2;
}
