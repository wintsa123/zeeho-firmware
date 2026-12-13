// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a99c6
// 地址：0xa99c6
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a99c6(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_1 * 0x48 + _DAT_00000704;
  iVar5 = 0xff;
  param_1 = param_1 * 8;
  if ((((DAT_00002dac == '\0') || (-1 < (int)((uint)*(byte *)(param_1 + 0xc4797) << 0x1e))) ||
      (iVar5 = (*(code *)0xf85f6d56)(iVar6 + 0x37,*(undefined1 *)(iVar6 + 0x36)), iVar5 == 0xff)) ||
     (iVar2 = thunk_EXT_FUN_10097c68(_DAT_00002da4 + iVar5 * 0x30,0x1009afb6,0x10), iVar2 == 0)) {
    bVar1 = *(byte *)(param_1 + 0xc4797);
    *(byte *)(iVar6 + 0x28) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(undefined2 *)(iVar6 + 0x30) = _DAT_00002414;
      *(undefined2 *)(iVar6 + 0x32) = _DAT_00002416;
      *(undefined2 *)(iVar6 + 0x34) = _DAT_00002418;
    }
    else {
      thunk_EXT_FUN_10099b0a(iVar6 + 0x30,iVar6 + 0x3d);
    }
  }
  else {
    *(undefined1 *)(iVar6 + 0x28) = 1;
    thunk_EXT_FUN_10099b0a(iVar6 + 0x30,iVar5 * 6 + 0xc4794);
  }
  uVar3 = thunk_EXT_FUN_100035dc(iVar6 + 0x30);
  thunk_EXT_FUN_100977a4(0x5a30,0x78,"Setup AdvAddr:%s",uVar3);
  if ((int)((uint)_DAT_0000127c << 0x1e) < 0) {
    (*(code *)0x23008300)(3,1,0x5a30);
  }
  if ((*(char *)(iVar6 + 0x27) != '\x04') && (*(char *)(iVar6 + 0x27) != '\x01')) {
    return;
  }
  if (iVar5 != 0xff) {
    iVar2 = iVar5 * 0x30 + 0x10;
    iVar4 = thunk_EXT_FUN_10097c68(_DAT_00002da4 + iVar2,0x1009afb6,0x10);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0xc4796) = 1;
      iVar6 = iVar5 * 0x30 + 0x20;
      thunk_EXT_FUN_1003826a(_DAT_00002da4 + iVar2,_DAT_00002da4 + iVar6);
      iVar6 = _DAT_00002da4 + iVar6;
      goto LAB_000a9bb6;
    }
  }
  *(undefined1 *)(param_1 + 0xc4796) = *(undefined1 *)(iVar6 + 0x36);
  iVar6 = iVar6 + 0x37;
LAB_000a9bb6:
  thunk_EXT_FUN_10099b0a(param_1 + 0xc4790,iVar6);
  uVar3 = thunk_EXT_FUN_100035dc(param_1 + 0xc4790);
  thunk_EXT_FUN_100977a4(0x5a30,0x78,"Setup DirectAddr:%s",uVar3);
  if ((int)((uint)_DAT_0000127c << 0x1e) < 0) {
    (*(code *)0x23008300)(3,1,0x5a30);
  }
  return;
}
