// 功能：功能未能确认；函数体调用了 FUN_0804c64c、FUN_0804c67c。
// 名称：FUN_0804c6ec
// 地址：0x804c6ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0804c6ec(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  FUN_0804c64c();
  if (_DAT_2000062c == 0) {
    FUN_0804c67c(0x20000614);
  }
  piVar3 = (int *)&DAT_2000065c;
  do {
    iVar1 = piVar3[1];
    puVar2 = (undefined4 *)piVar3[2];
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      if (*(short *)(puVar2 + 3) == 0) {
        puVar2[3] = 0xffff0001;
        puVar2[0x19] = 0;
        FUN_0804c7b6(puVar2 + 0x16);
        FUN_0804c658();
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        *puVar2 = 0;
        puVar2[6] = 0;
        FUN_080202a2(puVar2 + 0x17,0,8);
        puVar2[0xd] = 0;
        puVar2[0xe] = 0;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
        return puVar2;
      }
      puVar2 = puVar2 + 0x1a;
    }
    if (*piVar3 == 0) {
      iVar1 = FUN_0804c620(param_1,4);
      *piVar3 = iVar1;
      if (iVar1 == 0) {
        FUN_0804c658();
        *param_1 = 0xc;
        return (undefined4 *)0x0;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
