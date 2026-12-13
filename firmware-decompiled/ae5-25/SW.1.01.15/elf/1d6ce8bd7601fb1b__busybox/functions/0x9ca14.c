// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_0009cd58。
// 名称：FUN_0009ca14
// 地址：0x9ca14
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ca14(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0008b934();
  iVar2 = FUN_0009cd58(param_1,1,iVar1,param_2);
  uVar3 = 0;
  if (iVar2 != iVar1) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
