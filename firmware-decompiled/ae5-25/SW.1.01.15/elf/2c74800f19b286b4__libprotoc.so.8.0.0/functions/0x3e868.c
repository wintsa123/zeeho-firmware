// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorResponse::MergePartialFromCodedStream、google::protobuf::io::CodedInputStream::ReadTagFallback、operator_new、google::protobuf::internal::WireFormatLite::ReadString、google::p…
// 名称：MergePartialFromCodedStream
// 地址：0x3e868
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::compiler::CodeGeneratorResponse::MergePartialFromCodedStream
          (CodeGeneratorResponse *this,CodedInputStream *param_1)

{
  CodedInputStream CVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  string *psVar5;
  byte *pbVar6;
  int iVar7;
  CodeGeneratorResponse_File *this_00;

  pbVar2 = *(byte **)(param_1 + 8);
  pbVar6 = *(byte **)(param_1 + 4);
LAB_0003e880:
  if ((pbVar6 < pbVar2) && (uVar4 = (uint)*pbVar6, -1 < (int)(uVar4 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar4;
    *(byte **)(param_1 + 4) = pbVar6 + 1;
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback();
    *(uint *)(param_1 + 0x14) = uVar4;
  }
  if (uVar4 != 0) {
    if (uVar4 >> 3 == 1) {
      if ((uVar4 & 7) == 2) {
        *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
        psVar5 = *(string **)(this + 8);
        if (psVar5 == (string *)&internal::kEmptyString_abi_cxx11_) {
          psVar5 = operator_new(0x18);
          *(string **)psVar5 = psVar5 + 8;
          *(string **)(this + 8) = psVar5;
          *(undefined4 *)(psVar5 + 4) = 0;
          psVar5[8] = (string)0x0;
        }
        iVar3 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar5);
        if (iVar3 == 0) {
          return (CodedInputStream)0x0;
        }
        pbVar6 = *(byte **)(param_1 + 4);
        pbVar2 = *(byte **)(param_1 + 8);
        if ((pbVar6 < pbVar2) && (*pbVar6 == 0x7a)) {
          *(byte **)(param_1 + 4) = pbVar6 + 1;
          goto LAB_0003e8d6;
        }
        goto LAB_0003e880;
      }
    }
    else if ((uVar4 >> 3 == 0xf) && ((uVar4 & 7) == 2)) {
LAB_0003e8d6:
      iVar7 = *(int *)(this + 0x10);
      iVar3 = *(int *)(this + 0x14);
      if (iVar3 <= iVar7) goto LAB_0003e9aa;
      do {
        *(int *)(this + 0x10) = iVar7 + 1;
        this_00 = *(CodeGeneratorResponse_File **)(*(int *)(this + 0xc) + iVar7 * 4);
        while( true ) {
          pbVar2 = *(byte **)(param_1 + 4);
          if ((pbVar2 < *(byte **)(param_1 + 8)) && (-1 < (int)((uint)*pbVar2 << 0x18))) {
            *(byte **)(param_1 + 4) = pbVar2 + 1;
          }
          else {
            iVar3 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback((uint *)param_1);
            if (iVar3 == 0) {
              return (CodedInputStream)0x0;
            }
          }
          iVar3 = *(int *)(param_1 + 0x2c);
          *(int *)(param_1 + 0x2c) = iVar3 + 1;
          if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
            return (CodedInputStream)0x0;
          }
          google::protobuf::io::CodedInputStream::PushLimit((int)param_1);
          iVar3 = CodeGeneratorResponse_File::MergePartialFromCodedStream(this_00,param_1);
          if (iVar3 == 0) {
            return (CodedInputStream)0x0;
          }
          CVar1 = param_1[0x18];
          if (CVar1 == (CodedInputStream)0x0) {
            return (CodedInputStream)0x0;
          }
          google::protobuf::io::CodedInputStream::PopLimit((int)param_1);
          if (0 < *(int *)(param_1 + 0x2c)) {
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
          }
          pbVar6 = *(byte **)(param_1 + 4);
          pbVar2 = *(byte **)(param_1 + 8);
          if (pbVar2 <= pbVar6) {
            if ((pbVar6 == pbVar2) &&
               ((*(int *)(param_1 + 0x20) != 0 ||
                (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
              *(undefined4 *)(param_1 + 0x14) = 0;
              param_1[0x18] = (CodedInputStream)0x1;
              return CVar1;
            }
            goto LAB_0003e880;
          }
          if (*pbVar6 != 0x7a) goto LAB_0003e880;
          *(byte **)(param_1 + 4) = pbVar6 + 1;
          iVar7 = *(int *)(this + 0x10);
          iVar3 = *(int *)(this + 0x14);
          if (iVar7 < iVar3) break;
LAB_0003e9aa:
          if (iVar3 == *(int *)(this + 0x18)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)(this + 0xc));
            iVar3 = *(int *)(this + 0x14);
          }
          *(int *)(this + 0x14) = iVar3 + 1;
          this_00 = operator_new(0x1c);
          CodeGeneratorResponse_File::CodeGeneratorResponse_File(this_00);
          iVar3 = *(int *)(this + 0x10);
          *(int *)(this + 0x10) = iVar3 + 1;
          *(CodeGeneratorResponse_File **)(*(int *)(this + 0xc) + iVar3 * 4) = this_00;
        }
      } while( true );
    }
    if ((uVar4 & 7) != 4) {
      iVar3 = google::protobuf::internal::WireFormat::SkipField
                        (param_1,uVar4,(UnknownFieldSet *)(this + 4));
      if (iVar3 == 0) {
        return (CodedInputStream)0x0;
      }
      pbVar6 = *(byte **)(param_1 + 4);
      pbVar2 = *(byte **)(param_1 + 8);
      goto LAB_0003e880;
    }
  }
  return (CodedInputStream)0x1;
}
