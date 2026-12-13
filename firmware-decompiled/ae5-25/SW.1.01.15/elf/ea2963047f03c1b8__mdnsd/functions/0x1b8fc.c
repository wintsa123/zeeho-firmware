// 功能：功能未能确认；函数体调用了 FUN_00033258、FUN_00015c60。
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
