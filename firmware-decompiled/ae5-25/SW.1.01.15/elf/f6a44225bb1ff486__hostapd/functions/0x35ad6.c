// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034504，操作全局量 DAT_00093c34、DAT_00093c40，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035ad6
// 地址：0x35ad6
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00035ad6(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;

  iVar1 = FUN_00034504(&DAT_00093c34,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_00034504(&DAT_00093c40);
    if (iVar1 == 0) {
      iVar1 = FUN_00034504(&DAT_00093cf8);
      if (iVar1 == 0) {
        iVar1 = FUN_00034504(&DAT_00093d00);
        if (iVar1 == 0) {
          return param_2;
        }
        pbVar3 = &DAT_00094098;
        iVar1 = 9;
      }
      else {
        pbVar3 = &DAT_00094048;
        iVar1 = 0x15;
      }
    }
    else {
      pbVar3 = &DAT_0009402c;
      iVar1 = 0xe;
    }
  }
  else {
    pbVar3 = &DAT_00094072;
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
