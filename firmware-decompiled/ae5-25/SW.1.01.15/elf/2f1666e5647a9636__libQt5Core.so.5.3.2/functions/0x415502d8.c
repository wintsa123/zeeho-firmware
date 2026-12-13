// 功能：QDir：判断是否为 Readable。
// 名称：isReadable
// 地址：0x415502d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::isReadable() const */

uint __thiscall QDir::isReadable(QDir *this)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)this;
  piVar1 = *(int **)(iVar4 + 0x1c);
  if (piVar1 == (int *)0x0) {
    if (-1 < *(int *)(iVar4 + 0x40) << 0x15) {
      FUN_41577040(iVar4 + 0x20,iVar4 + 0x40,0x400);
    }
    uVar2 = (*(uint *)(iVar4 + 0x44) & 0x7ff) >> 10;
  }
  else {
    uVar3 = (**(code **)(*piVar1 + 0x54))(piVar1,0x4ffff);
    uVar2 = 0;
    if ((uVar3 & 0x40000) != 0) {
      uVar2 = (uVar3 & 0x7ff) >> 10;
    }
  }
  return uVar2;
}
