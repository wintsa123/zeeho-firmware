// 功能：功能未能确认；函数体调用了 FUN_0008b1b0、FUN_0005551c。
// 名称：FUN_00055ab0
// 地址：0x55ab0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00055ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_4;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  uStack_4 = param_4;
  uVar1 = FUN_0008b1b0(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  FUN_0005551c();
  return uVar1;
}
