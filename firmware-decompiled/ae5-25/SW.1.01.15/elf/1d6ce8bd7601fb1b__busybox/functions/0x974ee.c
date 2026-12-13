// 功能：功能未能确认；函数体调用了 FUN_0009d0f6、FUN_00080c24。
// 名称：FUN_000974ee
// 地址：0x974ee
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000974ee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_1c = &uStack_c;
  local_20 = param_1;
  uStack_18 = param_3;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0009d0f6(&local_20,param_1);
  if (iVar1 < 0) {
    FUN_00080c24();
  }
  return local_20;
}
