// 功能：实现 underflow：处理相关业务逻辑；调用 std::strstreambuf::underflow，根据条件分支处理，读写参数对象字段，返回处理结果。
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
