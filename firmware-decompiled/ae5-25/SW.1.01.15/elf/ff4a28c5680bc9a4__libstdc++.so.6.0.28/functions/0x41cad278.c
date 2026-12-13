// 功能：功能未能确认。
// 名称：underflow
// 地址：0x41cad278
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::underflow() */

uint __thiscall std::strstreambuf::underflow(strstreambuf *this)

{
  byte *pbVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)(this + 8);
  if (pbVar2 != *(byte **)(this + 0xc)) {
    return (uint)*pbVar2;
  }
  pbVar1 = *(byte **)(this + 0x14);
  if (((pbVar1 == (byte *)0x0 || pbVar2 <= pbVar1) && (pbVar1 != (byte *)0x0 && pbVar1 != pbVar2))
     && (*(byte **)(this + 0xc) = pbVar1, pbVar1 != pbVar2)) {
    return (uint)*pbVar2;
  }
  return 0xffffffff;
}
