// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020e90、FUN_0006d1d4、FUN_00020f40，使用字符串 "EAP-FAST: Add EAP-Payload TLV"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d1f0
// 地址：0x6d1f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006d1f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_000204c8(2,"EAP-FAST: Add EAP-Payload TLV",param_3,param_4,param_4);
    iVar1 = FUN_00020e90(*(int *)(param_1 + 4) + 4);
    if (iVar1 == 0) {
      FUN_000204c8(2,"EAP-FAST: Failed to allocate memory for TLV encapsulation");
    }
    else {
      FUN_0006d1d4(iVar1,0x8009,param_1);
    }
    FUN_00020f40(param_1);
  }
  return iVar1;
}
