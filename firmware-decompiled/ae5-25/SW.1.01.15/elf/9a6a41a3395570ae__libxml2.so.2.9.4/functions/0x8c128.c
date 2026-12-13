// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_0008c128
// 地址：0x8c128
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008c128(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x1c);
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    iVar2 = *(int *)(iVar2 + 0x10);
    puVar1[2] = param_2;
    puVar1[5] = 0;
    *puVar1 = 2000;
    puVar1[1] = 0;
    FUN_0008bb3c(iVar2 + 0x30,10,puVar1);
    return puVar1;
  }
  if (param_1 != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  __xmlSimpleError(0x10,2,0,0,"allocating QName reference item");
  return (undefined4 *)0x0;
}
