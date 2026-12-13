// 功能：功能未能确认；可见对 ReadRaw 的调用。
// 名称：ReadLittleEndian32Fallback
// 地址：0x22674
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(unsigned int*) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
          (CodedInputStream *this,uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint local_14 [2];

  puVar2 = *(uint **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar2) < 4) {
    puVar2 = local_14;
    iVar1 = ReadRaw(this,puVar2,4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    *(uint **)(this + 4) = puVar2 + 1;
  }
  *param_1 = *puVar2;
  return 1;
}
