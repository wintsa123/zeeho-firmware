// 功能：功能未能确认；函数体调用了 FUN_00055970。
// 名称：FUN_000559d0
// 地址：0x559d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000559d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = DAT_000d9ac4;
  *param_1 = *DAT_000d9ac4;
  uVar2 = puVar1[3];
  param_1[1] = puVar1[1];
  param_1[2] = uVar2;
  FUN_00055970(param_2);
  return;
}
