// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000491c4
// 地址：0x491c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000491c4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 4);
    uVar1 = *(undefined4 *)(param_2 + 8);
  }
  FUN_000337d8(2,param_1,uVar1,uVar2);
  return;
}
