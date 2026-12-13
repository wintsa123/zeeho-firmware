// 功能：QXmlStreamWriter：写入 EndElement。
// 名称：writeEndElement
// 地址：0x415d3eec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeEndElement() */

void QXmlStreamWriter::writeEndElement(void)

{
  int *in_r0;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar2;

  iVar2 = *in_r0;
  if (-1 < *(int *)(iVar2 + 0x20)) {
    if ((*(byte *)(iVar2 + 0x34) & 6) == 2) {
      FUN_415d8276(iVar2,&DAT_416f9a85);
      *(byte *)(iVar2 + 0x34) = *(byte *)(iVar2 + 0x34) & 0xf5;
      iVar1 = FUN_415d7a44(iVar2);
      *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x34);
    }
    else {
      iVar1 = FUN_415d39e2(iVar2,0);
      if ((iVar1 == 0) && ((*(byte *)(iVar2 + 0x34) & 0x48) == 0x40)) {
        FUN_415d375a(iVar2,*(undefined4 *)(iVar2 + 0x20));
      }
      if (-1 < *(int *)(iVar2 + 0x20)) {
        *(byte *)(iVar2 + 0x34) = *(byte *)(iVar2 + 0x34) & 0xf7;
        iVar1 = FUN_415d7a44(iVar2);
        *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x34);
        FUN_415d8276(iVar2,&DAT_416f9af9);
        if (*(int *)(iVar1 + 0x20) != 0) {
          FUN_415d2b20(iVar2,iVar1 + 0x18);
          FUN_415d8270(iVar2,&DAT_41687cff);
        }
        FUN_415d2b20(iVar2,iVar1);
        FUN_415d8270(iVar2,&DAT_416f9aad,extraout_r2,in_r3);
        return;
      }
    }
  }
  return;
}
