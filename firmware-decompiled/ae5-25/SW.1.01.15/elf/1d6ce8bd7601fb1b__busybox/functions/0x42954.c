// 功能：功能未能确认；函数体调用了 FUN_0009e806、FUN_00096fec。
// 名称：FUN_00042954
// 地址：0x42954
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00042954(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  undefined4 local_c;

  uStack_10 = param_1;
  local_c = param_2;
  FUN_0009e806(&uStack_10,0);
  uVar1 = FUN_00096fec(&DAT_000d9298,0x10,&uStack_10,"%H:%M:%S");
  FUN_0009d060(uVar1,".%06u",local_c);
  return &DAT_000d9298;
}
