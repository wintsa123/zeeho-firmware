// 功能：功能未能确认；写入全局状态 0x20000748、0x20000749；检查 (*(byte *)((uint)local_1a * 0x10 + 0x20000761) & 2) != 0。
// 名称：FUN_08013724
// 地址：0x8013724
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08013724(void)

{
  ushort uVar1;
  int iVar2;
  ushort local_1a;

  iVar2 = *_DAT_20000734;
  local_1a = 0;
  do {
    *(byte *)((uint)local_1a * 0x10 + 0x20000761) =
         *(byte *)((uint)local_1a * 0x10 + 0x20000761) & 0xfd;
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  FUN_080131d0(0,1);
  local_1a = 0;
  do {
    if ((*(byte *)((uint)local_1a * 0x10 + 0x20000761) & 2) != 0) {
      FUN_080130d6(*(undefined4 *)(&DAT_20000754 + (uint)local_1a * 0x10));
      *(byte *)((uint)local_1a * 0x10 + 0x20000761) =
           *(byte *)((uint)local_1a * 0x10 + 0x20000761) & 0xfd;
    }
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  local_1a = 0;
  do {
    uVar1 = *(ushort *)(*_DAT_20000734 + (uint)local_1a * 0x28);
    FUN_0801424a((&DAT_0804e506)[(uint)uVar1 * 4],0,0x10,&DAT_20000754 + (uint)local_1a * 0x10);
    *(ushort *)(&DAT_20000758 + (uint)local_1a * 0x10) = uVar1;
    *(uint *)(&DAT_20000754 + (uint)local_1a * 0x10) = iVar2 + (uint)local_1a * 0x28;
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  local_1a = 0;
  do {
    *(undefined2 *)(&DAT_200007f8 + (uint)local_1a * 8) = 0;
    *(undefined1 *)((uint)local_1a * 8 + 0x200007fa) = 0;
    FUN_0801424a((&DAT_0804e506)[(uint)*(ushort *)(*_DAT_20000734 + (uint)local_1a * 0x28) * 4],3,8,
                 &DAT_200007f8 + (uint)local_1a * 8);
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  DAT_20000748 = 0;
  DAT_20000749 = 7;
  DAT_2000074a = 1;
  DAT_2000074b = 1;
  DAT_2000074c = 0;
  DAT_2000074d = 1;
  _DAT_2000074e = 9;
  DAT_2000073c = 0;
  DAT_20000738 = 2;
  return;
}
