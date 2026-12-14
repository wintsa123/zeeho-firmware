// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c928c、FUN_000ca7f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ca80e
// 地址：0xca80e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000ca80e(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  undefined8 uVar3;

  if (param_2 == 0) {
    uVar2 = FUN_000c928c();
    return uVar2;
  }
  param_2 = param_2 + -4;
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 0) break;
    uVar3 = FUN_000ca7f4(iVar1,(int *)(param_2 + 4));
    param_2 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = extraout_r2 | (uint)uVar3;
  }
  return uVar2;
}
