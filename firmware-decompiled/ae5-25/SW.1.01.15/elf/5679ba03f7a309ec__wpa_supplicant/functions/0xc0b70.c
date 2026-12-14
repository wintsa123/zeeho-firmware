// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0004207c、FUN_00045e90、FUN_00020888、FUN_00020a34，使用字符串 "SME: SAE completed - setting PMK for 4-way ha…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c0b70
// 地址：0xc0b70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c0b70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  FUN_000204c8(2,"SME: SAE completed - setting PMK for 4-way handshake",param_3,param_4,param_1,
               param_2);
  FUN_0004207c(*(undefined4 *)(param_1 + 0x1b0),param_1 + 0x9ee,0x20,param_1 + 0xa0e,param_2);
  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x28c) != 0) {
    if (*(int *)(param_1 + 0x994) + 0x12U < 0x5dd) {
      iVar2 = FUN_00045e90(param_1 + 0x3b8,param_1 + 0x994,param_1 + 0xa0e);
      if (-1 < iVar2) {
        FUN_00020888(2,"SME: Updated Association Request IEs",param_1 + 0x3b8,
                     *(undefined4 *)(param_1 + 0x994));
        return 0;
      }
    }
    else {
      FUN_00020a34(param_1,4,"RSN: Not enough room for inserting own PMKID into RSNE");
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
