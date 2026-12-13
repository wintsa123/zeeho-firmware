// 功能：功能未能确认；函数体调用了 FUN_0003268c。
// 名称：FUN_0003276c
// 地址：0x3276c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_0003276c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;

  iVar1 = FUN_0003268c();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (extraout_r2 < iVar1 + 10U) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9)) + iVar1 + 10U;
      if (param_3 < uVar2) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
