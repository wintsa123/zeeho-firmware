// 功能：功能未能确认；函数体调用了 FUN_0000e878。
// 名称：FUN_0000dee4
// 地址：0xdee4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000dee4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_0000e878(DAT_0003d7e4);
  if ((int)puVar1 - 1U < 0xfffffffd || puVar1 == (undefined4 *)0xfffffffe) {
    return *puVar1;
  }
  if (DAT_0003a19f == '\0') {
    uVar2 = 1;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}
