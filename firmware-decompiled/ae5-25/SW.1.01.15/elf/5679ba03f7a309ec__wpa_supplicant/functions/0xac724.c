// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ac3a0、FUN_000aeebc、FUN_000ac38c、FUN_000204c8，使用字符串 "SSL: Failed to decrypt Phase 2 data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ac724
// 地址：0xac724
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac724(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_000ac3a0(param_2,param_3,&local_14,param_4,param_1);
  if (iVar1 == 0) {
    if (local_14 == (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    iVar1 = FUN_000aeebc(param_2[10],*param_2,iVar1);
    *param_4 = iVar1;
    FUN_000ac38c(param_2);
    if (*param_4 == 0) {
      FUN_000204c8(3,"SSL: Failed to decrypt Phase 2 data");
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
