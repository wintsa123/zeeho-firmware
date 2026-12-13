// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f03f8
// 地址：0xf03f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f04b6) */
/* WARNING: Removing unreachable block (ram,0x000f04d6) */
/* WARNING: Removing unreachable block (ram,0x000f04f4) */
/* WARNING: Removing unreachable block (ram,0x000f0500) */
/* WARNING: Removing unreachable block (ram,0x000f050c) */
/* WARNING: Removing unreachable block (ram,0x000f0514) */
/* WARNING: Removing unreachable block (ram,0x000f042c) */
/* WARNING: Removing unreachable block (ram,0x000f047c) */
/* WARNING: Removing unreachable block (ram,0x000f0522) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f03f8(void)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int local_38;
  ushort local_34;
  code *local_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];

  local_30 = get_check_suc + 4;
  uVar3 = 0;
  if ((int)((uint)get_check_suc << 0x12) < 0) {
    (*(code *)0x28)(auStack_28);
    uVar3 = 0xfb;
  }
  DAT_00057e0c = _DAT_40440008;
  (*(code *)0)(0);
  uVar1 = (uint)(byte)strtol;
  iVar2 = uVar1 * 0xc;
  *(char *)(iVar2 + 0x16902) = (char)_DAT_403ff004;
  *(char *)(iVar2 + 0x16903) = (char)_DAT_403ff008;
  strcpy[iVar2] = SUB41(_DAT_403ff0a8,0);
  *(dword *)(strtol + iVar2 + 4) = 0;
  *(uint *)(&UNK_00057e28 + uVar1 * 4) = _DAT_403ff3a4 & 0xfffffff;
  *(short *)(iVar2 + 0x16900) = (short)_DAT_403ff100;
  strtol = SUB41(uVar1 + 1,0);
  if (9 < (uVar1 + 1 & 0xff)) {
    strtol = (code)0x0;
  }
  uVar1 = _DAT_403ff008 & _DAT_403ff004;
  while ((uVar1 & 0xffffff7f) != 0) {
    (*(code *)0)();
    uVar1 = _DAT_403ff008 & _DAT_403ff004;
  }
  if ((int)((_DAT_403ff008 & _DAT_403ff004) << 0x18) < 0) {
    (*(code *)0x13db)();
  }
  (*(code *)0x1c84)(0);
  (*(code *)0)(1);
  if ((int)((uint)*(ushort *)local_30 << 0x12) < 0) {
    (*(code *)0x28)();
    FUN_000b0012(auStack_20,auStack_28,&local_38);
    uVar1 = local_38 * 5000 + (uint)local_34;
    _DAT_000000d4 = _DAT_000000d4 + uVar1;
    if (_DAT_000000d8 < uVar1) {
      DAT_000000c7 = 0xfb;
      DAT_000000c6 = uVar3;
      _DAT_000000d8 = uVar1;
    }
  }
  return;
}
