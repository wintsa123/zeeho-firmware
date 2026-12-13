// 功能：功能未能确认；函数体调用了 FUN_000a725c。
// 名称：FUN_000a7574
// 地址：0xa7574
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a7574(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_000a725c(param_1,param_2);
  if ((iVar2 == 0) || (cVar1 = FUN_000a725c(param_1 + 0x28,param_2), cVar1 == '\x01')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
