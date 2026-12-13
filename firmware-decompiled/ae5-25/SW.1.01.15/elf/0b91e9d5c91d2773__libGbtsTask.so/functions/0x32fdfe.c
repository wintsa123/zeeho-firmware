// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032fdfe
// 地址：0x32fdfe
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0032fdfe(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_2c [24];

  iVar1 = FUN_00327b44();
  if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(*_DAT_28e9bc0d,0x3b88fe2d,param_1,param_2,0x3b88fe23);
  }
  uVar2 = FUN_00327670(param_1,0);
  uVar3 = FUN_00327674(param_2,0x41,0x1a4);
  if ((int)(uVar3 | uVar2) < 0) {
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_82e9bbfc,0xe95ffe63,0x3b6afe5f);
    }
    if (-1 < (int)uVar3) {
      FUN_00327f38(uVar3);
    }
    if ((int)uVar2 < 0) {
      uVar4 = 0xffffffff;
    }
    else {
      FUN_00327f34(uVar2);
      uVar4 = 0xffffffff;
    }
  }
  else {
    while (iVar1 = FUN_00327b90(uVar2,auStack_2c,0x14), 0 < iVar1) {
      puVar6 = auStack_2c;
      for (; iVar1 != 0; iVar1 = iVar1 - iVar5) {
        iVar5 = FUN_00327b98(uVar3,puVar6,iVar1);
        puVar6 = puVar6 + iVar5;
      }
    }
    FUN_00327a60(uVar3);
    FUN_00327f38(uVar2);
    FUN_00327f34(uVar3);
    uVar4 = 0;
  }
  return uVar4;
}
