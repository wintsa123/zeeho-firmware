// 功能：功能未能确认；函数体调用了 FUN_000d9ddc、FUN_000dbd74。
// 名称：__tls_get_addr
// 地址：0x423c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __tls_get_addr(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000423dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_0015af9c)();
    return uVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar1 = (*DAT_0015af9c)(param_1);
  iVar2 = FUN_000dbd74();
  if (iVar2 == 0) {
    FUN_000ee41c(param_1,uVar1,0,0);
    return uVar1;
  }
  FUN_000ee41c(param_1,uVar1,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
  return uVar1;
}
