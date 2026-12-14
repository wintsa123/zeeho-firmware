// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ac458、FUN_000aee28、FUN_000204c8、data、FUN_000ac486，使用字符串 "SSL: Failed to encrypt Phase 2 data (in_len=%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ac774
// 地址：0xac774
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000ac774(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;

  if (param_6 != 0) {
    FUN_000ac458(param_2);
    iVar1 = FUN_000aee28(param_2[10],*param_2,param_6);
    param_2[1] = iVar1;
    if (iVar1 == 0) {
      FUN_000204c8(3,"SSL: Failed to encrypt Phase 2 data (in_len=%lu)",*(undefined4 *)(param_6 + 4)
                  );
      FUN_000ac458(param_2);
      return 0xffffffff;
    }
  }
  uVar2 = FUN_000ac486(param_2,param_3,param_4,param_5);
  return uVar2;
}
