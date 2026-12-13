// 功能：功能未能确认；检查 param_3 != 0；调用 0x803ae38、0x8012ec8、0x8012ea0；调用方含 0x801b4f8、0x80301ca。
// 名称：FUN_0803af84
// 地址：0x803af84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803af84(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  undefined1 *puVar3;

  FUN_0803ae38();
  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_2 + -1);
    do {
      sVar2 = 0x1f41;
      do {
        iVar1 = FUN_08012ec8(0x40004800,7);
        if (iVar1 != 0) break;
        sVar2 = sVar2 + -1;
      } while (sVar2 != 0);
      puVar3 = puVar3 + 1;
      FUN_08012ea0(0x40004800,*puVar3);
    } while (puVar3 != (undefined1 *)(param_2 + (param_3 - 1U & 0xffff)));
  }
  return;
}
