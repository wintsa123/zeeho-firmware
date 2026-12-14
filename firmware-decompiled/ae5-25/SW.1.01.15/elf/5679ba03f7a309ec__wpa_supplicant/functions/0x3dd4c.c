// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0003d538、FUN_000252fa、FUN_00020888，使用字符串 "TDLS: Could not verify TDLS MIC, TPK not set …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dd4c
// 地址：0x3dd4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0003dd4c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined1 auStack_20 [16];

  if (*(int *)(param_2 + 0x128) == 0) {
    FUN_000204c8(4,"TDLS: Could not verify TDLS MIC, TPK not set - dropping packet");
  }
  else {
    FUN_0003d538(param_2 + 0x105,param_1,param_3,param_2 + 0xa8,param_4,param_5,auStack_20);
    iVar1 = FUN_000252fa(auStack_20,param_5 + 4,0x10);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_000204c8(3,"TDLS: Invalid MIC in FTIE - dropping packet");
    FUN_00020888(2,"TDLS: Received MIC",param_5 + 4,0x10);
    FUN_00020888(2,"TDLS: Calculated MIC",auStack_20,0x10);
  }
  return 0xffffffff;
}
