// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorRequest::MergePartialFromCodedStream、google::protobuf::io::CodedInputStream::ReadTagFallback、google::protobuf::internal::RepeatedPtrFieldBase::Reserve、google::protobuf::in…
// 名称：MergePartialFromCodedStream
// 地址：0x3f584
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::compiler::CodeGeneratorRequest::MergePartialFromCodedStream
          (CodeGeneratorRequest *this,CodedInputStream *param_1)

{
  CodedInputStream CVar1;
  byte *pbVar2;
  int iVar3;
  string *psVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  FileDescriptorProto *this_00;

  pbVar2 = *(byte **)(param_1 + 8);
  pbVar6 = *(byte **)(param_1 + 4);
LAB_0003f59c:
  do {
    if ((pbVar6 < pbVar2) && (uVar5 = (uint)*pbVar6, -1 < (int)(uVar5 << 0x18))) {
      *(uint *)(param_1 + 0x14) = uVar5;
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      if (uVar5 != 0) goto LAB_0003f5b2;
      return (CodedInputStream)0x1;
    }
    while( true ) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback();
      *(uint *)(param_1 + 0x14) = uVar5;
      if (uVar5 == 0) {
        return (CodedInputStream)0x1;
      }
LAB_0003f5b2:
      uVar7 = uVar5 >> 3;
      if (uVar7 == 2) break;
      if (uVar7 == 0xf) {
        if ((uVar5 & 7) == 2) goto LAB_0003f64c;
        goto LAB_0003f5c4;
      }
      if ((uVar7 != 1) || ((uVar5 & 7) != 2)) goto LAB_0003f5c4;
      while( true ) {
        iVar8 = *(int *)(this + 0xc);
        iVar3 = *(int *)(this + 0x10);
        if (iVar8 < iVar3) {
          *(int *)(this + 0xc) = iVar8 + 1;
          psVar4 = *(string **)(*(int *)(this + 8) + iVar8 * 4);
        }
        else {
          if (iVar3 == *(int *)(this + 0x14)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)(this + 8));
            iVar3 = *(int *)(this + 0x10);
          }
          *(int *)(this + 0x10) = iVar3 + 1;
          psVar4 = (string *)google::protobuf::internal::StringTypeHandlerBase::New_abi_cxx11_();
          iVar3 = *(int *)(this + 0xc);
          *(int *)(this + 0xc) = iVar3 + 1;
          *(string **)(*(int *)(this + 8) + iVar3 * 4) = psVar4;
        }
        iVar3 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar4);
        if (iVar3 == 0) {
          return (CodedInputStream)0x0;
        }
        pbVar6 = *(byte **)(param_1 + 4);
        pbVar2 = *(byte **)(param_1 + 8);
        if (pbVar2 <= pbVar6) break;
        if (*pbVar6 != 10) {
          if (*pbVar6 != 0x12) goto LAB_0003f59c;
          *(byte **)(param_1 + 4) = pbVar6 + 1;
          goto LAB_0003f68e;
        }
        *(byte **)(param_1 + 4) = pbVar6 + 1;
      }
    }
    if ((uVar5 & 7) == 2) {
LAB_0003f68e:
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 2;
      psVar4 = *(string **)(this + 0x18);
      if (psVar4 == (string *)&internal::kEmptyString_abi_cxx11_) {
        psVar4 = operator_new(0x18);
        *(string **)psVar4 = psVar4 + 8;
        *(string **)(this + 0x18) = psVar4;
        *(undefined4 *)(psVar4 + 4) = 0;
        psVar4[8] = (string)0x0;
      }
      iVar3 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar4);
      if (iVar3 == 0) {
        return (CodedInputStream)0x0;
      }
      pbVar6 = *(byte **)(param_1 + 4);
      pbVar2 = *(byte **)(param_1 + 8);
      if ((pbVar6 < pbVar2) && (*pbVar6 == 0x7a)) {
        *(byte **)(param_1 + 4) = pbVar6 + 1;
LAB_0003f64c:
        iVar8 = *(int *)(this + 0x20);
        iVar3 = *(int *)(this + 0x24);
        if (iVar3 <= iVar8) goto LAB_0003f724;
        do {
          *(int *)(this + 0x20) = iVar8 + 1;
          this_00 = *(FileDescriptorProto **)(*(int *)(this + 0x1c) + iVar8 * 4);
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
            iVar3 = google::protobuf::FileDescriptorProto::MergePartialFromCodedStream
                              ((CodedInputStream *)this_00);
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
              goto LAB_0003f59c;
            }
            if (*pbVar6 != 0x7a) goto LAB_0003f59c;
            *(byte **)(param_1 + 4) = pbVar6 + 1;
            iVar8 = *(int *)(this + 0x20);
            iVar3 = *(int *)(this + 0x24);
            if (iVar8 < iVar3) break;
LAB_0003f724:
            if (iVar3 == *(int *)(this + 0x28)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)(this + 0x1c));
              iVar3 = *(int *)(this + 0x24);
            }
            *(int *)(this + 0x24) = iVar3 + 1;
            this_00 = operator_new(0x88);
            google::protobuf::FileDescriptorProto::FileDescriptorProto(this_00);
            iVar3 = *(int *)(this + 0x20);
            *(int *)(this + 0x20) = iVar3 + 1;
            *(FileDescriptorProto **)(*(int *)(this + 0x1c) + iVar3 * 4) = this_00;
          }
        } while( true );
      }
      goto LAB_0003f59c;
    }
LAB_0003f5c4:
    if ((uVar5 & 7) == 4) {
      return (CodedInputStream)0x1;
    }
    iVar3 = google::protobuf::internal::WireFormat::SkipField
                      (param_1,uVar5,(UnknownFieldSet *)(this + 4));
    if (iVar3 == 0) {
      return (CodedInputStream)0x0;
    }
    pbVar6 = *(byte **)(param_1 + 4);
    pbVar2 = *(byte **)(param_1 + 8);
  } while( true );
}
