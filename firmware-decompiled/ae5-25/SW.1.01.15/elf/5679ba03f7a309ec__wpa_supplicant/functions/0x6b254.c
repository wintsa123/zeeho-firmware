// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_000ac774、FUN_000204c8、FUN_00020f5e，使用字符串 "EAP-FAST: Encrypting Phase 2 data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b254
// 地址：0x6b254
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006b254(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_3 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3 + 4);
    uVar2 = *(undefined4 *)(param_3 + 8);
  }
  FUN_00020888(2,"EAP-FAST: Encrypting Phase 2 data",uVar2,uVar3,param_1,param_2,param_3,param_4);
  iVar1 = FUN_000ac774(param_1,param_2,0x2b,*(undefined4 *)(param_2 + 0x34),param_4,param_3,param_5)
  ;
  if (iVar1 != 0) {
    FUN_000204c8(3,"EAP-FAST: Failed to encrypt a Phase 2 frame");
  }
  FUN_00020f5e(param_3);
  return;
}
