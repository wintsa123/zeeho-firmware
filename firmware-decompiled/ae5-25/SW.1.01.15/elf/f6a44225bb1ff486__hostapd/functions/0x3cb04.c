// 功能：功能未能确认；函数体调用了 FUN_000342d6、FUN_0003c438。
// 名称：FUN_0003cb04
// 地址：0x3cb04
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003cb04(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_2;
  puVar1 = (undefined4 *)FUN_000342d6(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[6] = 0xffffffff;
    puVar1[7] = 0xffffffff;
    puVar1[4] = 0xffffffff;
    puVar1[5] = 0xffffffff;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    iVar2 = *(int *)(param_2 + 8);
    *puVar1 = param_1;
    puVar1[1] = param_2;
    if (((iVar2 == 0) || (iVar2 = FUN_0003c438(), iVar2 == 0)) &&
       ((*(int *)(param_2 + 0x14) == 0 || (iVar2 = FUN_0003c28e(puVar1), iVar2 == 0)))) {
      if (*(int *)(param_2 + 0x18) != 0) {
        FUN_0003247e(*(int *)(param_2 + 0x18),0,&LAB_0003ca30_1,puVar1,0,iVar3);
      }
    }
    else {
      FUN_0003cac4(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
