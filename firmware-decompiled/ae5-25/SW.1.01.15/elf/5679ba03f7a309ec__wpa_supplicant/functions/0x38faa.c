// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030d0c、FUN_000204c8、FUN_00037c14，使用字符串 "DPP: Sending out pending authentication respo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038faa
// 地址：0x38faa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00038faa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10);
    for (puVar3 = (undefined4 *)*puVar1; puVar3 != puVar1; puVar3 = (undefined4 *)*puVar3) {
      iVar2 = *(int *)(puVar3[5] + 0x40);
      if ((iVar2 != 0) &&
         (iVar2 = FUN_00030d0c(puVar3[5],param_2,param_3,iVar2,param_4), param_3 = extraout_r2,
         iVar2 == 1)) {
        FUN_000204c8(2,"DPP: Sending out pending authentication response");
        FUN_00037c14(puVar3,*(undefined4 *)(puVar3[5] + 0xf4));
        param_3 = extraout_r2_00;
      }
    }
  }
  return;
}
