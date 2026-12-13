// 功能：功能未能确认；可见循环处理逻辑。
// 名称：PHY_InitTxPowerByRate
// 地址：0x9eb88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void PHY_InitTxPowerByRate(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x4558);
  uVar1 = *(undefined1 *)(iVar5 + 0x10417);
  puVar2 = (undefined1 *)(iVar5 + 0x3e00);
  puVar3 = (undefined1 *)(iVar5 + 0x3f50);
  do {
    puVar4 = puVar2 + -0x54;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = uVar1;
    } while (puVar4 != puVar2);
    puVar2 = puVar2 + 0x54;
  } while (puVar2 != puVar3);
  uVar1 = *(undefined1 *)(iVar5 + 0x10417);
  do {
    puVar2 = puVar3 + -0x54;
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
    } while (puVar2 != puVar3);
    puVar3 = puVar3 + 0x54;
  } while (puVar3 != (undefined1 *)(iVar5 + 0x40a0));
  return;
}
