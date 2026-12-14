// 功能：实现 ReadVarint32Fallback：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadVarint32Fallback、ReadVarint64Fallback，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ReadVarint32Fallback
// 地址：0x228ac
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadVarint32Fallback(unsigned int*) */

int __thiscall
google::protobuf::io::CodedInputStream::ReadVarint32Fallback(CodedInputStream *this,uint *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint auStack_10 [2];

  pbVar4 = *(byte **)(this + 4);
  pbVar2 = *(byte **)(this + 8);
  if (((int)pbVar2 - (int)pbVar4 < 10) && ((pbVar2 <= pbVar4 || ((char)pbVar2[-1] < '\0')))) {
    iVar1 = ReadVarint64Fallback(this,(ulonglong *)auStack_10);
    if (iVar1 != 0) {
      *param_1 = auStack_10[0];
    }
    return iVar1;
  }
  uVar3 = *pbVar4 & 0x7f;
  if ((int)((uint)*pbVar4 << 0x18) < 0) {
    uVar3 = uVar3 | (pbVar4[1] & 0x7f) << 7;
    if ((int)((uint)pbVar4[1] << 0x18) < 0) {
      uVar3 = uVar3 | (pbVar4[2] & 0x7f) << 0xe;
      if ((int)((uint)pbVar4[2] << 0x18) < 0) {
        uVar3 = uVar3 | (pbVar4[3] & 0x7f) << 0x15;
        if ((int)((uint)pbVar4[3] << 0x18) < 0) {
          pbVar2 = pbVar4 + 5;
          uVar3 = uVar3 | (uint)pbVar4[4] << 0x1c;
          if ((int)((uint)pbVar4[4] << 0x18) < 0) {
            pbVar5 = pbVar2;
            while (pbVar2 = pbVar5 + 1, (char)*pbVar5 < '\0') {
              pbVar5 = pbVar2;
              if (pbVar2 == pbVar4 + 10) {
                return 0;
              }
            }
          }
        }
        else {
          pbVar2 = pbVar4 + 4;
        }
      }
      else {
        pbVar2 = pbVar4 + 3;
      }
    }
    else {
      pbVar2 = pbVar4 + 2;
    }
  }
  else {
    pbVar2 = pbVar4 + 1;
  }
  *param_1 = uVar3;
  *(byte **)(this + 4) = pbVar2;
  return 1;
}
