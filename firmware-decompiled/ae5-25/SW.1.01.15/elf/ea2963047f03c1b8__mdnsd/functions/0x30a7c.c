// 功能：功能未能确认；可见将 4 写入 param_2 偏移 0x124 处的操作。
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
