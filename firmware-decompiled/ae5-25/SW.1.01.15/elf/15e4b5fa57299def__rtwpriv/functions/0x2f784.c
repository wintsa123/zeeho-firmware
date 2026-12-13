// 功能：功能未能确认；函数体调用了 FUN_0001384c、FUN_0002f718。
// 名称：FUN_0002f784
// 地址：0x2f784
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f784(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_70 [16];
  uint local_60;

  iVar1 = FUN_0001384c(param_1,auStack_70);
  if (iVar1 != -1) {
    if ((local_60 & 0xf000) == 0x4000) {
      uVar3 = FUN_0002f718(param_1);
      return uVar3;
    }
    puVar2 = (undefined4 *)FUN_00009138();
    *puVar2 = 0x14;
  }
  return 0;
}
