// 功能：功能未能确认；检查条件 param_1 == 0xff。
// 名称：echo_char
// 地址：0xc055426c
// 组件：Linux
// 反编译器：Ghidra 12.2

void echo_char(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x164);
  if (param_1 == 0xff) {
    *(undefined1 *)((*(uint *)(iVar2 + 0xc) & 0xfff) + iVar2 + 0x1244) = 0xff;
    uVar1 = *(int *)(iVar2 + 0xc) + 1;
    *(uint *)(iVar2 + 0xc) = uVar1;
    *(undefined1 *)((uVar1 & 0xfff) + iVar2 + 0x1244) = 0xff;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    return;
  }
  if (*(int *)(param_2 + 0x7c) << 0x16 < 0) {
    uVar1 = *(uint *)(iVar2 + 0xc);
    if ((param_1 != 9 & (byte)(&DAT_c06e3e60)[param_1] >> 3) != 0) {
      *(undefined1 *)((uVar1 & 0xfff) + iVar2 + 0x1244) = 0xff;
      uVar1 = *(int *)(iVar2 + 0xc) + 1;
      *(uint *)(iVar2 + 0xc) = uVar1;
    }
  }
  else {
    uVar1 = *(uint *)(iVar2 + 0xc);
  }
  *(char *)((uVar1 & 0xfff) + iVar2 + 0x1244) = (char)param_1;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  return;
}
