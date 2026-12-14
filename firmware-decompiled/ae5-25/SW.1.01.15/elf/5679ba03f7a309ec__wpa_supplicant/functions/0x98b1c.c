// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_0002ba8c、FUN_00098868、FUN_00020f40，使用字符串 "sae-send-confirm"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00098b1c
// 地址：0x98b1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00098b1c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00020e90(0x42);
  if (iVar1 != 0) {
    iVar2 = FUN_0002ba8c(*(undefined4 *)(param_2 + 0x124),iVar1);
    if (-1 < iVar2) {
      uVar3 = FUN_00098868(param_1,param_2 + 8,param_3,3,2,0,*(undefined4 *)(iVar1 + 8),
                           *(undefined4 *)(iVar1 + 4),"sae-send-confirm");
      FUN_00020f40(iVar1);
      return uVar3;
    }
    FUN_00020f40(iVar1);
  }
  return 1;
}
