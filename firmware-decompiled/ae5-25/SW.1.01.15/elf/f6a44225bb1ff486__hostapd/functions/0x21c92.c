// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d744、FUN_0006d89c、FUN_0002e870、FUN_0002ab0c、FUN_000234d0，使用字符串 "Could not disable PrivacyInvoked for interfac…"，并访问全局量 DAT_0009d9c4，根据条件分支处理。
// 名称：FUN_00021c92
// 地址：0x21c92
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00021c92(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_lr;

  FUN_0002d744();
  FUN_0006d89c(*(undefined4 *)(param_1 + 0x908));
  *(undefined4 *)(param_1 + 0x908) = 0;
  FUN_0002e870(param_1);
  if (*(int *)(param_1 + 0x54c) != 0) {
    FUN_0002ab0c();
    *(undefined4 *)(param_1 + 0x54c) = 0;
    if (*(int *)(param_1 + 0x520) != 0) {
      iVar1 = FUN_000234d0(param_1,0);
      if (iVar1 != 0) {
        FUN_000337a0(2,"Could not disable PrivacyInvoked for interface %s",
                     *(undefined4 *)(param_1 + 8));
      }
      if ((*(int *)(param_1 + 0x520) != 0) &&
         (iVar1 = FUN_000234e6(param_1,&DAT_0009d9c4,0), iVar1 != 0)) {
        FUN_000337a0(2,"Could not remove generic information element from interface %s",
                     *(undefined4 *)(param_1 + 8));
      }
    }
  }
  if ((*(int *)(param_1 + 0x51c) != 0) && (*(int *)(param_1 + 0x520) != 0)) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(iVar1 + 100);
    if ((iVar2 != 0) || (iVar2 = *(int *)(iVar1 + 0x178), iVar2 != 0)) {
      FUN_000235c2(param_1,iVar1,0,iVar2,unaff_r4,unaff_lr);
    }
  }
  FUN_0003a1fa(*(undefined4 *)(param_1 + 0x550));
  *(undefined4 *)(param_1 + 0x550) = 0;
  FUN_00025e14(param_1);
  return;
}
