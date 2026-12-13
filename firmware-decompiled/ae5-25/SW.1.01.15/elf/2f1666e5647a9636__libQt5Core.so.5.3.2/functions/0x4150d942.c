// 功能：QString：判断是否为 SimpleText。
// 名称：isSimpleText
// 地址：0x4150d942
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::isSimpleText() const */

undefined4 __thiscall QString::isSimpleText(QString *this)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;

  iVar2 = *(int *)this;
  puVar3 = (ushort *)(*(int *)(iVar2 + 0xc) + iVar2);
  puVar4 = puVar3;
  do {
    if (puVar3 + *(int *)(iVar2 + 4) <= puVar4) {
      return 1;
    }
    puVar5 = puVar4 + 1;
    uVar1 = *puVar4;
    puVar4 = puVar5;
  } while ((uVar1 < 0x590) || ((ushort)(uVar1 + 0xef00) < 0xea10));
  return 0;
}
