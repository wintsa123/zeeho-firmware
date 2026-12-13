// 功能：功能未能确认；函数体调用了 FUN_000458fc。
// 名称：FUN_000459f0
// 地址：0x459f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000459f0(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000458fc();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}
