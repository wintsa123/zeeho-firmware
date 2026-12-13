// 功能：功能未能确认；函数体调用了 FUN_0002b9a0。
// 名称：FUN_0004fbe8
// 地址：0x4fbe8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fbe8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002b9a0();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 1;
    iVar1 = *(int *)param_1[1];
    if (iVar1 == 0x10000) {
      iVar1 = 0x304;
    }
    *param_1 = iVar1;
  }
  return uVar2;
}
