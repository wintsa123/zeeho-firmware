// 功能：功能未能确认；函数体调用了 FUN_00009138、FUN_0000a172。
// 名称：FUN_00020bf4
// 地址：0x20bf4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00020bf4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  puVar1 = (undefined4 *)FUN_00009138();
  uVar5 = *puVar1;
  FUN_0000a172(&DAT_0003d7f0);
  puVar4 = &DAT_0003d7ec;
  do {
    puVar4 = (undefined4 *)*puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      uVar2 = 3;
      FUN_0000a2b6(&DAT_0003d7f0);
      goto LAB_00020c40;
    }
  } while (puVar4 != param_1);
  uVar6 = puVar4[2];
  FUN_0000a2b6(&DAT_0003d7f0);
  uVar2 = FUN_00020864();
  iVar3 = FUN_00022c84(uVar2,uVar6,param_2);
  if (iVar3 == -1) {
    uVar2 = *puVar1;
  }
  else {
    uVar2 = 0;
  }
LAB_00020c40:
  *puVar1 = uVar5;
  return uVar2;
}
