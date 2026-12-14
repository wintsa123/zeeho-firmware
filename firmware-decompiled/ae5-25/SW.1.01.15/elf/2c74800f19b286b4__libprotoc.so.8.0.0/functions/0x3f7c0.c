// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::compiler::CodeGeneratorRequest::SerializeWithCachedSizesToArray、google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray、google::protobuf::io::CodedOutputStream::WriteRawToArra…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x3f7c0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::SerializeWithCachedSizesToArray(unsigned char*)
   const */

uchar * __thiscall
google::protobuf::compiler::CodeGeneratorRequest::SerializeWithCachedSizesToArray
          (CodeGeneratorRequest *this,uchar *param_1)

{
  uint uVar1;
  uchar *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;

  if (0 < *(int *)(this + 0xc)) {
    iVar4 = 0;
    do {
      puVar2 = param_1 + 2;
      puVar5 = *(undefined4 **)(*(int *)(this + 8) + iVar4 * 4);
      *param_1 = '\n';
      uVar1 = puVar5[1];
      if (uVar1 < 0x80) {
        param_1[1] = (uchar)uVar1;
      }
      else {
        puVar2 = (uchar *)google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray
                                    (uVar1,param_1 + 1);
      }
      iVar4 = iVar4 + 1;
      param_1 = (uchar *)google::protobuf::io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar5,puVar5[1],puVar2);
    } while (iVar4 < *(int *)(this + 0xc));
  }
  if (*(int *)(this + 0x30) << 0x1e < 0) {
    puVar5 = *(undefined4 **)(this + 0x18);
    *param_1 = '\x12';
    uVar1 = puVar5[1];
    if (uVar1 < 0x80) {
      puVar2 = param_1 + 2;
      param_1[1] = (uchar)uVar1;
    }
    else {
      puVar2 = (uchar *)google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray
                                  (uVar1,param_1 + 1);
    }
    param_1 = (uchar *)google::protobuf::io::CodedOutputStream::WriteRawToArray
                                 ((void *)*puVar5,puVar5[1],puVar2);
  }
  if (0 < *(int *)(this + 0x20)) {
    iVar4 = 0;
    do {
      puVar2 = *(uchar **)(*(int *)(this + 0x1c) + iVar4 * 4);
      *param_1 = 'z';
      uVar1 = *(uint *)(puVar2 + 0x80);
      if (uVar1 < 0x80) {
        param_1[1] = (uchar)uVar1;
      }
      else {
        google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      }
      param_1 = (uchar *)google::protobuf::FileDescriptorProto::SerializeWithCachedSizesToArray
                                   (puVar2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x20));
  }
  piVar3 = *(int **)(this + 4);
  if ((piVar3 == (int *)0x0) || (*piVar3 == piVar3[1])) {
    return param_1;
  }
  puVar2 = (uchar *)google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray
                              ((UnknownFieldSet *)(this + 4),param_1);
  return puVar2;
}
