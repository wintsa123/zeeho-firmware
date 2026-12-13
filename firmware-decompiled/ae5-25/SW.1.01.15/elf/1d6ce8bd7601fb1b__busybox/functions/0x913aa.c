// 功能：功能未能确认；函数体调用了 FUN_00090d42。
// 名称：FUN_000913aa
// 地址：0x913aa
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_000913aa(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00090d42();
  uVar2 = FUN_00090d42(param_2);
  return CONCAT44(uVar1,uVar2);
}
