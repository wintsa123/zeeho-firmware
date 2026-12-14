// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::compiler::CodeGeneratorRequest::SerializeWithCachedSizes、google::protobuf::internal::WireFormatLite::WriteString、google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray、google::protob…
// 名称：SerializeWithCachedSizes
// 地址：0x3de24
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::compiler::CodeGeneratorRequest::SerializeWithCachedSizes
          (CodeGeneratorRequest *this,CodedOutputStream *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (0 < *(int *)(this + 0xc)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      google::protobuf::internal::WireFormatLite::WriteString
                (1,*(string **)(*(int *)(this + 8) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0xc));
  }
  if (*(int *)(this + 0x30) << 0x1e < 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
  }
  if (0 < *(int *)(this + 0x20)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray
                (0xf,*(MessageLite **)(*(int *)(this + 0x1c) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0x20));
  }
  piVar2 = *(int **)(this + 4);
  if ((piVar2 == (int *)0x0) || (*piVar2 == piVar2[1])) {
    return;
  }
  google::protobuf::internal::WireFormat::SerializeUnknownFields
            ((UnknownFieldSet *)(this + 4),param_1);
  return;
}
