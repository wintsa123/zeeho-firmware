// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、beacon、FUN_00047bcc、FUN_0004b368、FUN_0004971e，使用字符串 "nl80211: Remove beacon (ifindex=%d)"。
// 名称：FUN_0004bb9c
// 地址：0x4bb9c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004bb9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_000337a0(2,"nl80211: Remove beacon (ifindex=%d)",*(undefined4 *)(iVar2 + 0x44),param_4,param_1
               ,param_2,param_3);
  FUN_00047bcc(param_1);
  uVar1 = FUN_0004b368(iVar2,0,0x10);
  FUN_0004971e(iVar2,uVar1,0,0,0,0);
  return;
}
