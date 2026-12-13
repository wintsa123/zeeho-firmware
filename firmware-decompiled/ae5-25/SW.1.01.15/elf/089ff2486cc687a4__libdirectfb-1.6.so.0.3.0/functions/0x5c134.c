// 功能：功能未能确认；可见调用方 dfb_surface_pool_bridge_initialize。
// 名称：FUN_0005c134
// 地址：0x5c134
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005c134(uint *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = DAT_000c0d98 + -1;
  if (0 < iVar5) {
    iVar3 = 0;
    piVar2 = &DAT_000c0d9c;
    do {
      if (*(uint *)((&DAT_000c0d78)[*piVar2] + 0x54) < *param_1) {
        if (iVar3 < iVar5) {
          puVar4 = &DAT_000c0d98 + DAT_000c0d98;
          do {
            puVar1 = puVar4 + -1;
            *puVar4 = *puVar1;
            puVar4 = puVar1;
          } while (puVar1 != &DAT_000c0d9c + iVar3);
          goto LAB_0005c180;
        }
        break;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 != iVar5);
  }
  iVar3 = iVar5;
LAB_0005c180:
  (&DAT_000c0d9c)[iVar3] = iVar5;
  return;
}
