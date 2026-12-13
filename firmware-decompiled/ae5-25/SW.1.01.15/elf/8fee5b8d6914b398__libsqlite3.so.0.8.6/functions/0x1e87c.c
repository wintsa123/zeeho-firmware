// 功能：功能未能确认；函数体调用了 FUN_0001e6b4。
// 名称：FUN_0001e87c
// 地址：0x1e87c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001e87c(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;

  iVar1 = FUN_0001e6b4(param_1,param_2,2,1,0);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 2) = param_3 | *(ushort *)(iVar1 + 2);
  }
  return;
}
