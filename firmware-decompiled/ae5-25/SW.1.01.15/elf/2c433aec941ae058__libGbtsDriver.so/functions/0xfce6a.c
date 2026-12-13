// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fce6a
// 地址：0xfce6a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000fce6a(uint param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_1 * 0xe8;
  if (param_2 == 1) {
    iVar3 = iVar6 + _DAT_00000188;
    if ((int)((uint)*(byte *)(iVar3 + 0x52) << 0x1a) < 0) {
      return 0;
    }
    if ((-1 < (int)((uint)*(byte *)(iVar3 + 0x52) << 0x19)) ||
       ((*(char *)(iVar3 + 0x45) != '\b' && (*(char *)(iVar3 + 0x45) != '\a')))) {
      return 0xc;
    }
    if ((int)((uint)*(ushort *)(iVar3 + 0x50) << 0x1a) < 0) {
      return 0x12;
    }
    iVar5 = param_1 * 0x7c;
    iVar3 = (*(code *)0x676f6c5f)(iVar5 + DAT_00057954 + 0x48);
    if (iVar3 == 0) {
      return 0x1f;
    }
    iVar3 = iVar5 + DAT_00057954;
    uVar4 = *(undefined4 *)(iVar3 + 0x48);
    *(ushort *)(DAT_00057954 + iVar5) = (ushort)uVar4 ^ (ushort)((uint)uVar4 >> 0x10);
    *(undefined2 *)(iVar3 + 4) = 0;
    uVar1 = FUN_00116428();
    *(undefined1 *)(iVar5 + DAT_00057954 + 99) = uVar1;
    uVar2 = (*(code *)0x180)(0x10710);
    *(char *)(iVar5 + DAT_00057954 + 0x60) = (char)uVar2;
    *(char *)(iVar5 + DAT_00057954 + 0x61) = (char)((ushort)uVar2 >> 8);
    uVar1 = (*(code *)0x180)(0x10710);
    *(undefined1 *)(iVar5 + DAT_00057954 + 0x62) = uVar1;
    iVar5 = iVar5 + DAT_00057954;
    FUN_00106f40(*(undefined2 *)(iVar5 + 0x5c),*(undefined2 *)(iVar5 + 0x5e),_DAT_00000ae4,2,
                 iVar5 + 0x58,iVar5 + 0x5a);
    *(byte *)(iVar6 + _DAT_00000188 + 0x52) = *(byte *)(iVar6 + _DAT_00000188 + 0x52) | 0x20;
    if ((int)((uint)*(byte *)(iVar6 + _DAT_00000188 + 0x44) << 0x18) < 0) {
      (*(code *)0x635f7465)(param_1);
    }
  }
  else {
    (*(code *)0x69666e6f)(param_1);
    *(byte *)(iVar6 + _DAT_00000188 + 0x52) = *(byte *)(iVar6 + _DAT_00000188 + 0x52) & 0xdf;
  }
  thunk_FUN_00030006(param_1 & 0xff);
  return 0;
}
