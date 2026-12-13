// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_00056a40。
// 名称：FUN_000955f0
// 地址：0x955f0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000955f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0008b934();
  uVar2 = FUN_00056a40(uVar1,param_2);
  FUN_0008f5c0(uVar2,param_1,uVar1);
  return;
}
