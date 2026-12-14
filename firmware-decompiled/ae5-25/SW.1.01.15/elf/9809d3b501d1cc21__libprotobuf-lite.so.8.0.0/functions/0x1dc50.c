// 功能：实现 SerializeFieldWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizes、WireFormatLite::WriteDouble、WireFormatLite::WriteFloat、WireFormatLite::WriteInt64、WireFormatLite::WriteUInt64，使用字符串 "google/pr…
// 名称：SerializeFieldWithCachedSizes
// 地址：0x1dc50
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizes(int,
   google::protobuf::io::CodedOutputStream*) const */

void __thiscall
google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizes
          (Extension *this,int param_1,CodedOutputStream *param_2)

{
  byte *pbVar1;
  LogMessage *pLVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar3;
  undefined4 extraout_r1_05;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [36];

  if (this[9] == (Extension)0x0) {
    if (-1 < (int)((uint)(byte)this[10] << 0x1f)) {
      switch(this[8]) {
      case (Extension)0x1:
        WireFormatLite::WriteDouble(param_1,*(double *)this,param_2);
        break;
      case (Extension)0x2:
        WireFormatLite::WriteFloat(param_1,*(float *)this,param_2);
        break;
      case (Extension)0x3:
        WireFormatLite::WriteInt64(param_1,*(longlong *)this,param_2);
        break;
      case (Extension)0x4:
        WireFormatLite::WriteUInt64(param_1,*(ulonglong *)this,param_2);
        break;
      case (Extension)0x5:
        WireFormatLite::WriteInt32(param_1,*(int *)this,param_2);
        break;
      case (Extension)0x6:
        WireFormatLite::WriteFixed64(param_1,*(ulonglong *)this,param_2);
        break;
      case (Extension)0x7:
        WireFormatLite::WriteFixed32(param_1,*(uint *)this,param_2);
        break;
      case (Extension)0x8:
        WireFormatLite::WriteBool(param_1,(bool)*this,param_2);
        break;
      case (Extension)0x9:
        WireFormatLite::WriteString(param_1,*(string **)this,param_2);
        break;
      case (Extension)0xa:
        WireFormatLite::WriteGroup(param_1,*(MessageLite **)this,param_2);
        break;
      case (Extension)0xb:
        if ((int)((uint)(byte)this[10] << 0x1b) < 0) {
          (**(code **)(**(int **)this + 0x34))(*(int **)this,param_1,param_2);
        }
        else {
          WireFormatLite::WriteMessage(param_1,*(MessageLite **)this,param_2);
        }
        break;
      case (Extension)0xc:
        WireFormatLite::WriteBytes(param_1,*(string **)this,param_2);
        break;
      case (Extension)0xd:
        WireFormatLite::WriteUInt32(param_1,*(uint *)this,param_2);
        break;
      case (Extension)0xe:
        WireFormatLite::WriteEnum(param_1,*(int *)this,param_2);
        break;
      case (Extension)0xf:
        WireFormatLite::WriteSFixed32(param_1,*(int *)this,param_2);
        break;
      case (Extension)0x10:
        WireFormatLite::WriteSFixed64(param_1,*(longlong *)this,param_2);
        break;
      case (Extension)0x11:
        WireFormatLite::WriteSInt32(param_1,*(int *)this,param_2);
        break;
      case (Extension)0x12:
        WireFormatLite::WriteSInt64(param_1,*(longlong *)this,param_2);
      }
    }
  }
  else if (this[0xb] == (Extension)0x0) {
    switch(this[8]) {
    case (Extension)0x1:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 8;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteDouble(param_1,*(double *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x2:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteFloat(param_1,*(float *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x3:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 8;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteInt64(param_1,*(longlong *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x4:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 8;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteUInt64(param_1,*(ulonglong *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x5:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteInt32(param_1,*(int *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x6:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 8;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteFixed64(param_1,*(ulonglong *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x7:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteFixed32(param_1,*(uint *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x8:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = *piVar5 + iVar7;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteBool(param_1,*(bool *)iVar6,param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x9:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteString(param_1,*(string **)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0xa:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteGroup(param_1,*(MessageLite **)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0xb:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteMessage(param_1,*(MessageLite **)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0xc:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteBytes(param_1,*(string **)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0xd:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteUInt32(param_1,*(uint *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0xe:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteEnum(param_1,*(int *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0xf:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteSFixed32(param_1,*(int *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x10:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 8;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteSFixed64(param_1,*(longlong *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x11:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteSInt32(param_1,*(int *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x12:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 8;
          iVar7 = iVar7 + 1;
          WireFormatLite::WriteSInt64(param_1,*(longlong *)(*piVar5 + iVar6),param_2);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
    }
  }
  else if (*(int *)(this + 0xc) != 0) {
    io::CodedOutputStream::WriteVarint32(param_2,param_1 << 3 | 2);
    io::CodedOutputStream::WriteVarint32(param_2,*(uint *)(this + 0xc));
    switch(this[8]) {
    case (Extension)0x1:
      if (0 < *(int *)(*(int *)this + 4)) {
        iVar7 = 0;
        uVar3 = extraout_r1;
        do {
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteLittleEndian64(CONCAT44(uVar3,param_2));
          uVar3 = extraout_r1_00;
        } while (iVar7 < *(int *)(*(int *)this + 4));
      }
      break;
    case (Extension)0x2:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteLittleEndian32(param_2,*(uint *)(*piVar5 + iVar6));
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x3:
      if (0 < *(int *)(*(int *)this + 4)) {
        iVar7 = 0;
        uVar3 = extraout_r1;
        do {
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteVarint64(CONCAT44(uVar3,param_2));
          uVar3 = extraout_r1_03;
        } while (iVar7 < *(int *)(*(int *)this + 4));
      }
      break;
    case (Extension)0x4:
      if (0 < *(int *)(*(int *)this + 4)) {
        iVar7 = 0;
        uVar3 = extraout_r1;
        do {
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteVarint64(CONCAT44(uVar3,param_2));
          uVar3 = extraout_r1_02;
        } while (iVar7 < *(int *)(*(int *)this + 4));
      }
      break;
    case (Extension)0x5:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          uVar4 = *(uint *)(*piVar5 + iVar7 * 4);
          if ((int)uVar4 < 0) {
            io::CodedOutputStream::WriteVarint64(CONCAT44(uVar4,param_2));
          }
          else {
            io::CodedOutputStream::WriteVarint32(param_2,uVar4);
          }
          piVar5 = *(int **)this;
          iVar7 = iVar7 + 1;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x6:
      if (0 < *(int *)(*(int *)this + 4)) {
        iVar7 = 0;
        uVar3 = extraout_r1;
        do {
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteLittleEndian64(CONCAT44(uVar3,param_2));
          uVar3 = extraout_r1_01;
        } while (iVar7 < *(int *)(*(int *)this + 4));
      }
      break;
    case (Extension)0x7:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteLittleEndian32(param_2,*(uint *)(*piVar5 + iVar6));
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x8:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          pbVar1 = (byte *)(*piVar5 + iVar7);
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteVarint32(param_2,(uint)*pbVar1);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x9:
    case (Extension)0xa:
    case (Extension)0xb:
    case (Extension)0xc:
      LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/extension_set.cc",0x49d);
      pLVar2 = (LogMessage *)
               LogMessage::operator<<(aLStack_3c,"Non-primitive types can\'t be packed.");
      LogFinisher::operator=(aLStack_40,pLVar2);
      LogMessage::~LogMessage(aLStack_3c);
      break;
    case (Extension)0xd:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteVarint32(param_2,*(uint *)(*piVar5 + iVar6));
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0xe:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          uVar4 = *(uint *)(*piVar5 + iVar7 * 4);
          if ((int)uVar4 < 0) {
            io::CodedOutputStream::WriteVarint64(CONCAT44(uVar4,param_2));
          }
          else {
            io::CodedOutputStream::WriteVarint32(param_2,uVar4);
          }
          piVar5 = *(int **)this;
          iVar7 = iVar7 + 1;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0xf:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteLittleEndian32(param_2,*(uint *)(*piVar5 + iVar6));
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x10:
      if (0 < *(int *)(*(int *)this + 4)) {
        iVar7 = 0;
        uVar3 = extraout_r1;
        do {
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteLittleEndian64(CONCAT44(uVar3,param_2));
          uVar3 = extraout_r1_05;
        } while (iVar7 < *(int *)(*(int *)this + 4));
      }
      break;
    case (Extension)0x11:
      piVar5 = *(int **)this;
      if (0 < piVar5[1]) {
        iVar7 = 0;
        do {
          iVar6 = *(int *)(*piVar5 + iVar7 * 4);
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteVarint32(param_2,iVar6 >> 0x1f ^ iVar6 << 1);
          piVar5 = *(int **)this;
        } while (iVar7 < piVar5[1]);
      }
      break;
    case (Extension)0x12:
      if (0 < *(int *)(*(int *)this + 4)) {
        iVar7 = 0;
        uVar3 = extraout_r1;
        do {
          iVar7 = iVar7 + 1;
          io::CodedOutputStream::WriteVarint64(CONCAT44(uVar3,param_2));
          uVar3 = extraout_r1_04;
        } while (iVar7 < *(int *)(*(int *)this + 4));
      }
    }
  }
  return;
}
