// 功能：功能未能确认；函数体调用了 FUN_41577040、FUN_4155690c。
// 名称：permissions
// 地址：0x41556f06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::permissions() const */

uint __thiscall QFileInfo::permissions(QFileInfo *this)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)this;
  if ((int)((uint)*(byte *)(iVar3 + 0x73) << 0x19) < 0) {
    uVar2 = 0;
  }
  else if (*(int *)(iVar3 + 0x40) == 0) {
    if ((-1 < (char)*(byte *)(iVar3 + 0x73)) || ((~*(uint *)(iVar3 + 0x18) & 0x7777) != 0)) {
      FUN_41577040(iVar3 + 4,iVar3 + 0x18,0x7777);
    }
    uVar2 = *(uint *)(iVar3 + 0x1c) & 0x7777;
  }
  else {
    uVar1 = FUN_4155690c(iVar3,0xffff);
    uVar2 = (uint)uVar1;
  }
  return uVar2;
}
