// 功能：QXmlStreamReader：读取 Next。
// 名称：readNext
// 地址：0x415d75a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::readNext() */

undefined4 QXmlStreamReader::readNext(void)

{
  int *in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined1 *in_r1;
  int iVar3;
  undefined1 *local_14 [2];

  iVar3 = *in_r0;
  if (*(int *)(iVar3 + 0x7c) == 1) {
    if (*(int *)(iVar3 + 0x80) == 4) {
      *(undefined4 *)(iVar3 + 0x7c) = 0;
      *(undefined1 *)(iVar3 + 0x78) = 0;
      *(undefined2 *)(iVar3 + 0x1a8) = 0xffff;
      uVar2 = readNext();
      return uVar2;
    }
  }
  else {
    local_14[0] = in_r1;
    if (((int)((uint)*(byte *)(iVar3 + 0x180) << 0x1b) < 0) ||
       (iVar1 = FUN_415d3500(iVar3), iVar1 != 0)) {
      FUN_415d54e0(iVar3);
      if (*(char *)(iVar3 + 0x78) == '\0') {
        if (*(uint *)(iVar3 + 0x7c) != 3) goto LAB_415d75c6;
        FUN_415d7994(local_14,"Extra content at end of document.",0,0xffffffff);
        FUN_415d16b0(iVar3,local_14);
      }
      else {
        if ((*(uint *)(iVar3 + 0x7c) & 0xfffffffd) == 1) goto LAB_415d75c6;
        local_14[0] = QArrayData::shared_null;
        FUN_415d163e(iVar3,4,local_14);
      }
      FUN_414d7bdc(local_14);
    }
  }
LAB_415d75c6:
  return *(undefined4 *)(iVar3 + 0x7c);
}
