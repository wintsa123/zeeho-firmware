// 功能：QXmlUtils：判断是否为 NameChar。
// 名称：isNameChar
// 地址：0x415d8fb2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlUtils::isNameChar(QChar) */

bool QXmlUtils::isNameChar(uint param_1)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;

  uVar6 = param_1 & 0xffff;
  iVar2 = isBaseChar();
  if ((((iVar2 != 0) || (iVar2 = isDigit(param_1), iVar2 != 0)) || (uVar6 - 0x2d < 2)) ||
     (((uVar6 == 0x5f || (uVar6 == 0x3a)) ||
      ((iVar2 = isCombiningChar(param_1), iVar2 != 0 || (iVar2 = isIdeographic(param_1), iVar2 != 0)
       ))))) {
    return true;
  }
  puVar3 = &UNK_416fc4d4;
  param_1 = param_1 & 0xffff;
  if (param_1 < 0xb8) {
    uVar1 = 0xb7;
  }
  else {
    puVar4 = &UNK_416fc4ac;
    if (0x2d0 < param_1) {
      while( true ) {
        iVar2 = ((int)puVar3 - (int)puVar4 >> 2) - ((int)puVar3 - (int)puVar4 >> 0x1f) >> 1;
        puVar5 = puVar4 + iVar2 * 4;
        if (param_1 < *(ushort *)(puVar4 + iVar2 * 4)) {
          puVar3 = puVar5;
        }
        else {
          if (param_1 <= *(ushort *)(puVar5 + 2)) {
            return true;
          }
          puVar4 = puVar5;
        }
        if (iVar2 == 0) break;
        if (puVar4 == puVar3) {
          return false;
        }
      }
      return false;
    }
    uVar1 = 0x2d0;
  }
  return uVar1 <= param_1;
}
