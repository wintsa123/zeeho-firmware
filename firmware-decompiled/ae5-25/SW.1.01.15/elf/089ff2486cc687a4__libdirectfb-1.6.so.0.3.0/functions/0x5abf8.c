// 功能：功能未能确认；可见调用方 dfb_surface_pool_initialize2。
// 名称：FUN_0005abf8
// 地址：0x5abf8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005abf8(uint *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = DAT_000c0d18 + -1;
  if (0 < iVar5) {
    iVar3 = 0;
    piVar2 = &DAT_000c0d1c;
    do {
      if (*(uint *)((&DAT_000c0cd8)[*piVar2] + 0x8c) < *param_1) {
        if (iVar3 < iVar5) {
          puVar4 = &DAT_000c0d18 + DAT_000c0d18;
          do {
            puVar1 = puVar4 + -1;
            *puVar4 = *puVar1;
            puVar4 = puVar1;
          } while (puVar1 != &DAT_000c0d1c + iVar3);
          goto LAB_0005ac46;
        }
        break;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 != iVar5);
  }
  iVar3 = iVar5;
LAB_0005ac46:
  (&DAT_000c0d1c)[iVar3] = iVar5;
  return;
}
