// 功能：Json::Reader::skipSpaces，跳过输入流当前位置的空白字符。
// 名称：skipSpaces
// 地址：0x6b27c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::skipSpaces() */

void __thiscall Json::Reader::skipSpaces(Reader *this)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;

  pbVar2 = *(byte **)(this + 0x70);
  while( true ) {
    if (*(byte **)(this + 0x6c) == pbVar2) {
      return;
    }
    bVar1 = *pbVar2;
    bVar3 = 0x1f < bVar1;
    if (bVar1 != 0x20) {
      bVar3 = bVar1 != 9;
    }
    if ((bVar3 && (bVar1 != 0x20 && bVar1 != 10)) && (bVar1 != 0xd)) break;
    *(byte **)(this + 0x70) = pbVar2 + 1;
    pbVar2 = pbVar2 + 1;
  }
  return;
}
