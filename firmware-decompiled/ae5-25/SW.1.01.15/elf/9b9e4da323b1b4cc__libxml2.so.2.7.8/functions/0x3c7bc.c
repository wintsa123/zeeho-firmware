// 功能：功能未能确认；可见对 xmlParsePI、xmlParseComment 的调用。
// 名称：xmlParseMisc
// 地址：0x3c7bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseMisc(int param_1)

{
  byte *pbVar1;
  uint uVar2;

  while( true ) {
    while( true ) {
      pbVar1 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      uVar2 = (uint)*pbVar1;
      if (uVar2 != 0x3c) break;
      if (pbVar1[1] == 0x3f) {
        xmlParsePI(param_1);
      }
      else {
        if (((pbVar1[1] != 0x21) || (pbVar1[2] != 0x2d)) || (pbVar1[3] != 0x2d)) {
          return;
        }
        xmlParseComment(param_1);
      }
    }
    if (((uVar2 != 0x20) && (1 < uVar2 - 9)) && (uVar2 != 0xd)) break;
    xmlNextChar(param_1);
  }
  return;
}
