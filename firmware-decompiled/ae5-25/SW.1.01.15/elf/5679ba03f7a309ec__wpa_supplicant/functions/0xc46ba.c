// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c30e8，操作全局量 DAT_00149b54、DAT_00149b60，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c46ba
// 地址：0xc46ba
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000c46ba(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;

  iVar1 = FUN_000c30e8(&DAT_00149b54,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_000c30e8(&DAT_00149b60);
    if (iVar1 == 0) {
      iVar1 = FUN_000c30e8(&DAT_00149c18);
      if (iVar1 == 0) {
        iVar1 = FUN_000c30e8(&DAT_00149c20);
        if (iVar1 == 0) {
          return param_2;
        }
        pbVar3 = &DAT_00149fb8;
        iVar1 = 9;
      }
      else {
        pbVar3 = &DAT_00149f68;
        iVar1 = 0x15;
      }
    }
    else {
      pbVar3 = &DAT_00149f4c;
      iVar1 = 0xe;
    }
  }
  else {
    pbVar3 = &DAT_00149f92;
    iVar1 = 0x13;
  }
  pbVar2 = pbVar3 + iVar1 * 2;
  do {
    if (*pbVar3 == param_2) {
      if (pbVar3[1] == 0) {
        return param_2;
      }
      return (uint)pbVar3[1];
    }
    pbVar3 = pbVar3 + 2;
  } while (pbVar3 != pbVar2);
  return param_2;
}
