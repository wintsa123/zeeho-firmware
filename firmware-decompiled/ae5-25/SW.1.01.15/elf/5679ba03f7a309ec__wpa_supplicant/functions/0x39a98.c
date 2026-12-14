// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c8f8、FUN_000204c8、FUN_0001e05c、FUN_0001c94a、FUN_00039438，使用字符串 "DPP: Remove reconfigured network profile"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039a98
// 地址：0x39a98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039a98(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 uVar2;

  iVar1 = param_2;
  if ((*(int *)(param_2 + 0x44) != 0) && (*(int *)(param_1 + 0x1054) != 0)) {
    uVar2 = FUN_0001c8f8(*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0x1058));
    iVar1 = (int)((ulonglong)uVar2 >> 0x20);
    param_3 = extraout_r2;
    if (*(int *)(param_1 + 0x1054) == (int)uVar2) {
      FUN_000204c8(2,"DPP: Remove reconfigured network profile");
      FUN_0001e05c(param_1,*(undefined4 *)(param_1 + 0x1054));
      FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0x1058));
      *(undefined4 *)(param_1 + 0x1054) = 0;
      *(undefined4 *)(param_1 + 0x1058) = 0xffffffff;
      iVar1 = extraout_r1;
      param_3 = extraout_r2_00;
    }
  }
  if (1 < *(int *)(*(int *)(param_1 + 0xcc) + 0x328)) {
    if (*(byte *)(param_2 + 8) < 2) {
      FUN_00039438(param_1,iVar1,param_3,param_4);
      return;
    }
    FUN_000204c8(2,
                 "DPP: Postpone connection attempt to wait for completion of DPP Configuration Result"
                );
    *(undefined4 *)(param_2 + 0x388) = 1;
  }
  return;
}
