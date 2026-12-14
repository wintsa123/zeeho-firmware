// 功能：实现 WriteDirectory：设置、写入或发送数据；调用 google::protobuf::compiler::ZipWriter::WriteDirectory、google::protobuf::io::CodedOutputStream::CodedOutputStream、google::protobuf::io::CodedOutputStream::WriteLittleEndian32、google::protobuf::io::CodedOutputStream::WriteRaw、g…
// 名称：WriteDirectory
// 地址：0x40158
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::ZipWriter::WriteDirectory() */

undefined1 __thiscall google::protobuf::compiler::ZipWriter::WriteDirectory(ZipWriter *this)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 local_40 [2];
  CodedOutputStream aCStack_3c [16];
  undefined1 local_2c;

  uVar4 = (*(int *)(this + 8) - *(int *)(this + 4) >> 2) * 0x38e38e39;
  (**(code **)(**(int **)this + 0x10))();
  google::protobuf::io::CodedOutputStream::CodedOutputStream
            (aCStack_3c,*(ZeroCopyOutputStream **)this);
  uVar3 = uVar4 & 0xffff;
  if (uVar3 != 0) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)(this + 4);
      iVar2 = ((int *)(iVar5 + iVar6))[1];
      google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)aCStack_3c);
      local_40[0] = 10;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      local_40[0] = 10;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      local_40[0] = 0;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      local_40[0] = 0;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      local_40[0] = 0;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      local_40[0] = 0;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)aCStack_3c);
      google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)aCStack_3c);
      google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)aCStack_3c);
      local_40[0] = (short)iVar2;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      local_40[0] = 0;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      local_40[0] = 0;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      local_40[0] = 0;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      local_40[0] = 0;
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
      google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)aCStack_3c);
      google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)aCStack_3c);
      google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,*(int *)(iVar5 + iVar6));
      iVar6 = iVar6 + 0x24;
    } while (uVar3 * 0x24 != iVar6);
  }
  google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)aCStack_3c);
  local_40[0] = 0;
  google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
  local_40[0] = 0;
  google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
  uVar1 = (undefined2)uVar4;
  local_40[0] = uVar1;
  google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
  local_40[0] = uVar1;
  google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
  google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)aCStack_3c);
  google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)aCStack_3c);
  local_40[0] = 0;
  google::protobuf::io::CodedOutputStream::WriteRaw(aCStack_3c,(int)local_40);
  google::protobuf::io::CodedOutputStream::~CodedOutputStream(aCStack_3c);
  return local_2c;
}
