// 功能：QFileInfo：判断是否为 Root。
// 名称：isRoot
// 地址：0x41556e06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::isRoot() const */

uint QFileInfo::isRoot(void)

{
  int *in_r0;
  int iVar1;
  undefined4 in_r1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;

  iVar1 = *in_r0;
  uVar3 = (*(byte *)(iVar1 + 0x73) & 0x7f) >> 6;
  iVar2 = (uint)*(byte *)(iVar1 + 0x73) << 0x19;
  if (-1 < iVar2) {
    if (*(int *)(iVar1 + 0x40) == 0) {
      uVar3 = FUN_4157372a(iVar1 + 4,in_r1,iVar2,in_r3);
      return uVar3;
    }
    iVar1 = FUN_4155690c(iVar1,0x800000);
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
