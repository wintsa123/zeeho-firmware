// 功能：功能未能确认；引用 0x20006bf4、0x20006aa4；可见读取计时值。
// 名称：FUN_0802ee84
// 地址：0x802ee84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802ee84(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (DAT_20006bf4 == '\x01') {
    puVar3 = (undefined1 *)*_DAT_20006aa4;
    if (puVar3[0x40] == '\0') {
      uVar5 = 0;
      iVar6 = 0;
      do {
        piVar1 = _DAT_20006aa4;
        iVar2 = FUN_0802ee4c(*puVar3,puVar3[2]);
        if (param_1 == 1) {
          *(byte *)(iVar2 + 0x10) = (byte)((int)(uint)DAT_20006aa3 >> (uint)(byte)puVar3[3]) & 1;
          iVar4 = *(int *)(iVar6 + *piVar1 + 4);
          iVar6 = FUN_0803e584();
          *(uint *)(iVar2 + 8) = (iVar4 * 1000 + 999U) / 1000 + iVar6;
        }
        else {
          *(undefined1 *)(iVar2 + 0x10) = 0;
        }
        uVar5 = uVar5 + 1 & 0xffff;
        iVar6 = uVar5 * 0x44;
        puVar3 = (undefined1 *)(*_DAT_20006aa4 + iVar6);
      } while (puVar3[0x40] == '\0');
    }
  }
  return;
}
