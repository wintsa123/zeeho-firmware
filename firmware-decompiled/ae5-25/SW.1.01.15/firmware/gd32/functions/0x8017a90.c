// 功能：功能未能确认；引用 0x20000bb0；检查 *(char *)(param_1 + 0x12) == '\x01'。
// 名称：FUN_08017a90
// 地址：0x8017a90
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_08017a90(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;

  piVar1 = _DAT_20000bb0;
  if (*(char *)(param_1 + 0x12) == '\x01') {
    uVar3 = (uint)*(ushort *)(param_3 + 1);
    if (uVar3 < 8) {
      do {
        *(undefined1 *)(*param_3 + uVar3) = *(undefined1 *)(*piVar1 + 0x10);
        uVar3 = uVar3 + 1;
      } while (uVar3 != 8);
    }
    *(undefined2 *)(param_3 + 1) = 8;
  }
  *(uint *)(param_2 + 0xc) = (uint)*(ushort *)(param_1 + 8);
  *(undefined1 *)(param_2 + 0xb) = 1;
  uVar2 = FUN_0802f11c(*(undefined2 *)(param_1 + 2));
  return uVar2;
}
