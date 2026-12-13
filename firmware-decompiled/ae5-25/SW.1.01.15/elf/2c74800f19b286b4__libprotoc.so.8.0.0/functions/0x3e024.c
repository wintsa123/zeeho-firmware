// 功能：功能未能确认；检查 uVar3 与掩码 0xff 按位与的结果是否为零。
// 名称：ByteSize
// 地址：0x3e024
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::ByteSize() const */

int __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::ByteSize(CodeGeneratorResponse_File *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  uVar3 = *(uint *)(this + 0x18);
  iVar5 = 0;
  if ((uVar3 & 0xff) != 0) {
    iVar5 = 0;
    if ((uVar3 & 1) != 0) {
      iVar5 = *(int *)(this + 8);
      uVar1 = *(uint *)(iVar5 + 4);
      if (uVar1 < 0x80) {
        iVar5 = uVar1 + 2;
      }
      else {
        iVar6 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar3 = *(uint *)(this + 0x18);
        iVar5 = *(int *)(iVar5 + 4) + iVar6 + 1;
      }
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      iVar6 = *(int *)(this + 0xc);
      uVar1 = *(uint *)(iVar6 + 4);
      if (uVar1 < 0x80) {
        iVar5 = iVar5 + uVar1 + 2;
      }
      else {
        iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar3 = *(uint *)(this + 0x18);
        iVar5 = iVar5 + *(int *)(iVar6 + 4) + iVar2 + 1;
      }
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      iVar6 = *(int *)(this + 0x10);
      uVar3 = *(uint *)(iVar6 + 4);
      if (uVar3 < 0x80) {
        iVar5 = iVar5 + uVar3 + 2;
      }
      else {
        iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
        iVar5 = iVar5 + *(int *)(iVar6 + 4) + iVar2 + 1;
      }
    }
  }
  piVar4 = *(int **)(this + 4);
  if ((piVar4 != (int *)0x0) && (*piVar4 != piVar4[1])) {
    iVar6 = google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize
                      ((UnknownFieldSet *)(this + 4));
    iVar5 = iVar5 + iVar6;
  }
  *(int *)(this + 0x14) = iVar5;
  return iVar5;
}
