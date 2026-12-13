// 功能：功能未能确认；可见调用方 QLineF::angleTo。
// 名称：FUN_414fc954
// 地址：0x414fc954
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414fc954(undefined4 *param_1)

{
  int iVar1;
  int extraout_r3;

  iVar1 = FUN_414fc2e8(*param_1,param_1[2]);
  if (iVar1 == 0) {
    return;
  }
  FUN_414fc2e8(*(undefined4 *)(extraout_r3 + 4),*(undefined4 *)(extraout_r3 + 0xc));
  return;
}
