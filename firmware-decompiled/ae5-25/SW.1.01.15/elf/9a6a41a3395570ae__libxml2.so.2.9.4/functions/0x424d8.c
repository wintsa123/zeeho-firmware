// 功能：功能未能确认；可见对 xmlParsePI、xmlParseComment 的调用。
// 名称：xmlParseMisc
// 地址：0x424d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseMisc(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;

  if (*(int *)(param_1 + 0xac) == -1) {
    return;
  }
  do {
    pbVar2 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    bVar1 = *pbVar2;
    if (bVar1 == 0x3c) {
      if (pbVar2[1] == 0x3f) {
        xmlParsePI(param_1);
      }
      else {
        if (pbVar2[1] != 0x21) {
          return;
        }
        if (pbVar2[2] != 0x2d) {
          return;
        }
        if (pbVar2[3] != 0x2d) {
          return;
        }
        xmlParseComment(param_1);
      }
    }
    else {
      bVar3 = 0x1f < bVar1;
      if (bVar1 != 0x20) {
        bVar3 = bVar1 != 9;
      }
      if ((bVar3 && (bVar1 != 0x20 && bVar1 != 10)) && (bVar1 != 0xd)) {
        return;
      }
      xmlNextChar(param_1);
    }
    if (*(int *)(param_1 + 0xac) == -1) {
      return;
    }
  } while( true );
}
