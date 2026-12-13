// 功能：功能未能确认；函数体调用了 FUN_000e901c、FUN_000e5c14。
// 名称：FUN_000d60c8
// 地址：0xd60c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d60c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined1 local_18;
  undefined4 local_14;

  FUN_000e901c();
  local_30 = param_2;
  uStack_2c = param_3;
  local_28 = FUN_000e5c14(&local_30);
  local_18 = FUN_000e5c1c(&local_30);
  local_14 = FUN_000e47e0(&local_30);
  FUN_000e47f4(&local_30);
  FUN_000d6910(&local_30);
  return;
}
