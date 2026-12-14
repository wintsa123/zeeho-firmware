// 功能：实现 SkipField：处理相关业务逻辑；调用 google::protobuf::internal::WireFormatLite::SkipField、io::CodedInputStream::ReadVarint64Fallback、io::CodedInputStream::ReadLittleEndian64Fallback、io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::Skip，按多分支选择处理路径，读写参数对…
// 名称：SkipField
// 地址：0x21bd4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::SkipField(google::protobuf::io::CodedInputStream*,
   unsigned int) */

uint google::protobuf::internal::WireFormatLite::SkipField(CodedInputStream *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint local_18 [3];

  switch(param_2 & 7) {
  case 0:
    pcVar3 = *(char **)(param_1 + 4);
    if ((*(char **)(param_1 + 8) <= pcVar3) || (*pcVar3 < '\0')) {
      uVar2 = io::CodedInputStream::ReadVarint64Fallback(param_1,(ulonglong *)local_18);
      return uVar2;
    }
    uVar2 = 1;
    *(char **)(param_1 + 4) = pcVar3 + 1;
    break;
  case 1:
    if (7 < *(int *)(param_1 + 8) - *(int *)(param_1 + 4)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 8;
      return 1;
    }
    uVar2 = io::CodedInputStream::ReadLittleEndian64Fallback(param_1,(ulonglong *)local_18);
    break;
  case 2:
    pbVar4 = *(byte **)(param_1 + 4);
    if ((pbVar4 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar4, -1 < (int)((uint)bVar1 << 0x18))) {
      *(byte **)(param_1 + 4) = pbVar4 + 1;
      local_18[0] = (uint)bVar1;
    }
    else {
      iVar5 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_18);
      if (iVar5 == 0) {
        return 0;
      }
    }
    uVar2 = io::CodedInputStream::Skip(param_1,local_18[0]);
    break;
  case 3:
    iVar5 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = iVar5 + 1;
    if ((iVar5 + 1 <= *(int *)(param_1 + 0x30)) && (iVar5 = SkipMessage(param_1), iVar5 != 0)) {
      iVar6 = *(int *)(param_1 + 0x2c);
      iVar5 = iVar6;
      if (0 < iVar6) {
        iVar5 = iVar6 + -1;
      }
      if (0 < iVar6) {
        *(int *)(param_1 + 0x2c) = iVar5;
      }
      return (uint)((param_2 & 0xfffffff8 | 4) == *(uint *)(param_1 + 0x14));
    }
  default:
    uVar2 = 0;
    break;
  case 5:
    if (3 < *(int *)(param_1 + 8) - *(int *)(param_1 + 4)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
      return 1;
    }
    uVar2 = io::CodedInputStream::ReadLittleEndian32Fallback(param_1,local_18);
  }
  return uVar2;
}
