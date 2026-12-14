// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020a34、FUN_0002c918、FUN_00037c14、FUN_00020f40，使用字符串 "DPP: Authentication succeeded"，并访问全局量 DAT_000f6eda，根据条件分支处理。
// 名称：FUN_00037a58
// 地址：0x37a58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00037a58(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  undefined4 unaff_lr;

  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    FUN_000204c8(2,"DPP: Authentication succeeded");
    FUN_00020a34(*(undefined4 *)(param_1 + 0x18),3,"DPP-AUTH-SUCCESS init=%d",param_2);
    if (*(int *)(iVar2 + 0x380) == 0) {
      puVar1 = *(undefined **)(param_1 + 0x4c);
      if (puVar1 == (undefined *)0x0) {
        puVar1 = &DAT_000f6eda;
      }
      iVar2 = FUN_0002c918(*(undefined4 *)(param_1 + 0x14),puVar1,*(undefined4 *)(param_1 + 0x50),0,
                           0,extraout_r1,extraout_r2,unaff_r4,unaff_r5,unaff_lr);
      if (iVar2 == 0) {
        FUN_000204c8(2,"DPP: No configuration request data available");
        return;
      }
      FUN_00037c14(param_1,iVar2);
      FUN_00020f40(iVar2);
      return;
    }
  }
  return;
}
