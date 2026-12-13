// 功能：功能未能确认；函数体调用了 FUN_41577040、FUN_4155690c。
// 名称：exists
// 地址：0x41556a24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::exists() const */

uint __thiscall QFileInfo::exists(QFileInfo *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((int)((uint)*(byte *)(iVar2 + 0x73) << 0x19) < 0) {
    uVar1 = 0;
  }
  else if (*(int *)(iVar2 + 0x40) == 0) {
    if ((-1 < (char)*(byte *)(iVar2 + 0x73)) || (-1 < *(int *)(iVar2 + 0x18) << 9)) {
      FUN_41577040(iVar2 + 4,iVar2 + 0x18,0x400000);
    }
    uVar1 = (*(uint *)(iVar2 + 0x1c) & 0x7fffff) >> 0x16;
  }
  else {
    iVar2 = FUN_4155690c(iVar2,0x400000);
    uVar1 = (uint)(iVar2 != 0);
  }
  return uVar1;
}
