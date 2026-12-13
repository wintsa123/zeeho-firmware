// 功能：功能未能确认；函数体调用了 FUN_000da378、FUN_000da3c8。
// 名称：FUN_000da5e0
// 地址：0xda5e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da5e0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_f8;

  FUN_000da378(&local_120);
  FUN_000da3c8(&local_120);
  uVar1 = DAT_0015ec68;
  *param_1 = local_120;
  param_1[1] = uStack_11c;
  param_1[2] = uVar1;
  param_1[3] = local_f8;
  return;
}
