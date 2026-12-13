// 功能：功能未能确认；可见填充内存；检查 puVar1 != (undefined4 *)0x0。
// 名称：FUN_0804c620
// 地址：0x804c620
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 * FUN_0804c620(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = (param_2 + -1) * 0x68;
  puVar1 = (undefined4 *)FUN_0804b12c(param_1,iVar2 + 0x74);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = param_2;
    puVar1[2] = puVar1 + 3;
    FUN_080202a2(puVar1 + 3,0,iVar2 + 0x68);
  }
  return puVar1;
}
