// 功能：功能未能确认；函数体调用了 FUN_00015178、FUN_00014ca4。
// 名称：FUN_00014f08
// 地址：0x14f08
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014f08(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00015178(param_1);
  uVar2 = FUN_00014ca4(param_2);
  FUN_0001519a(param_1,uVar1,uVar2);
  return uVar1;
}
