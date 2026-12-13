// 功能：功能未能确认；引用 0x20006bfc、0x20006bf8；检查 (DAT_20006bfc == '\x01') && (param_2 != (undefined4 *)0x0)。
// 名称：FUN_0802f11c
// 地址：0x802f11c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802f11c(uint param_1,undefined4 *param_2)

{
  char cVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;

  if ((DAT_20006bfc == '\x01') && (param_2 != (undefined4 *)0x0)) {
    cVar1 = *(char *)((int)*(ushort **)(*_DAT_20006bf8 + 4) + 0x15);
    puVar2 = *(ushort **)(*_DAT_20006bf8 + 4);
    while (cVar1 != '\x01') {
      if (*puVar2 == param_1) {
        uVar4 = *(uint *)(puVar2 + 8) & 0xff;
        if ((byte)(&DAT_20006bfe)[uVar4 * 3] < 2) {
          return 2;
        }
        if (*(char *)(uVar4 * 3 + 0x20006bfd) != '\x02') {
          return 2;
        }
        if (1 < (byte)((&DAT_20006bfe)[uVar4 * 3] - 4)) {
          local_10 = *(int *)(puVar2 + 2);
          if (local_10 == 0x772) {
            local_14[0] = *(undefined1 *)(param_2 + 1);
          }
          else {
            local_14[0] = (undefined1)puVar2[4];
          }
          local_c = *param_2;
          iVar3 = FUN_08033334(*(uint *)(puVar2 + 8),local_14);
          if (iVar3 == 0) {
            return 0;
          }
          return 2;
        }
        if (*(int *)(puVar2 + 6) == -1) {
          return 0;
        }
        if ((code *)(&PTR_LAB_080393e6_1_08057250)[*(int *)(puVar2 + 6)] == (code *)0x0) {
          return 0;
        }
        (*(code *)(&PTR_LAB_080393e6_1_08057250)[*(int *)(puVar2 + 6)])(*puVar2);
        return 0;
      }
      cVar1 = *(char *)((int)puVar2 + 0x2d);
      puVar2 = puVar2 + 0xc;
    }
  }
  return 2;
}
