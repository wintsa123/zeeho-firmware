// 功能：功能未能确认；函数体调用了 FUN_000976be。
// 名称：FUN_0005523c
// 地址：0x5523c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005523c(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    uVar1 = *(undefined4 *)(DAT_000d9ac8 + 0x14);
  }
  else {
    iVar4 = 0;
    do {
      iVar3 = *param_1;
      param_1 = (int *)param_1[1];
      if (iVar3 == 0x11) {
        iVar4 = iVar4 + 2;
      }
      else {
        iVar4 = iVar4 + 1;
      }
    } while (param_1 != (int *)0x0);
    puVar2 = (undefined4 *)FUN_000976be((iVar4 + 1) * 8);
    puVar2[1] = iVar4;
    do {
      (puVar2 + 1)[iVar4 * 2] = -2;
      puVar2[iVar4 * 2] = 0xfffffffe;
      iVar3 = DAT_000d9ac8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar1 = *(undefined4 *)(DAT_000d9ac8 + 0x14);
    *puVar2 = uVar1;
    *(undefined4 **)(iVar3 + 0x14) = puVar2;
  }
  return uVar1;
}
