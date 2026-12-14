// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000321ce、FUN_00032344、FUN_0003cd9c、FUN_00035130、FUN_0001584c，使用字符串 "ERROR: SubscribeToDNSPushNotificationServer p…"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00030a7c
// 地址：0x30a7c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00030a7c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x5ce4;
  FUN_000321ce(iVar2,0,6);
  iVar1 = FUN_00032344(iVar2,0,param_1 + 0x7fdc,param_2 + 0x170,*(undefined2 *)(param_2 + 0x270),
                       *(undefined2 *)(param_2 + 0x272));
  if (iVar1 == 0) {
    FUN_0003cd9c(0,"ERROR: SubscribeToDNSPushNotificationServer putQuestion failed");
    return;
  }
  FUN_00035130(param_1,iVar2,iVar1,0,*(undefined4 *)(param_2 + 0xd8),param_2 + 0x128,
               *(undefined2 *)(param_2 + 0x13c),*(undefined4 *)(*(int *)(param_2 + 0x10c) + 4),0,0);
  *(undefined4 *)(param_2 + 0x124) = 4;
  *(int *)(param_2 + 0x10) = DAT_0006414c << 1;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x234);
  FUN_0001584c(param_1,param_2);
  return;
}
