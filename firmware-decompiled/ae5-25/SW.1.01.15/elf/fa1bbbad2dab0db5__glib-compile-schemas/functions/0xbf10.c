// 功能：功能未能确认；函数体调用了 FUN_0000b9f0。
// 名称：FUN_0000bf10
// 地址：0xbf10
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000bf10(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0000b9f0(*param_1,(uint)param_1[1] >> 2,param_2,0);
  if ((iVar1 == -1) && (iVar1 = FUN_0000b9f0(*param_1,(uint)param_1[1] >> 2,param_2,1), iVar1 == -1)
     ) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
