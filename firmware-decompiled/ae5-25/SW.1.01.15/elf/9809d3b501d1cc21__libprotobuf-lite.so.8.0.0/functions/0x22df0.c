// 功能：实现 WriteVarint32：设置、写入或发送数据；调用 google::protobuf::io::CodedOutputStream::WriteVarint32、WriteRaw，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WriteVarint32
// 地址：0x22df0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::WriteVarint32(unsigned int) */

void __thiscall
google::protobuf::io::CodedOutputStream::WriteVarint32(CodedOutputStream *this,uint param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte abStack_18 [8];

  if (*(int *)(this + 8) < 5) {
    if (param_1 < 0x80) {
      iVar3 = 1;
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      pbVar2 = abStack_18;
      do {
        iVar3 = iVar4;
        bVar1 = (byte)param_1;
        param_1 = param_1 >> 7;
        *pbVar2 = bVar1 | 0x80;
        iVar4 = iVar3 + 1;
        pbVar2 = pbVar2 + 1;
      } while (0x7f < param_1);
      iVar3 = iVar3 + 2;
    }
    abStack_18[iVar4] = (byte)param_1;
    WriteRaw(this,abStack_18,iVar3);
    return;
  }
  pbVar2 = *(byte **)(this + 4);
  *pbVar2 = (byte)param_1 | 0x80;
  if (param_1 < 0x80) {
    iVar4 = 1;
    *pbVar2 = (byte)param_1 & 0x7f;
  }
  else {
    bVar1 = (byte)((param_1 & 0x7fff) >> 7);
    pbVar2[1] = bVar1 | 0x80;
    if (param_1 < 0x4000) {
      iVar4 = 2;
      pbVar2[1] = bVar1 & 0x7f;
    }
    else {
      bVar1 = (byte)((param_1 & 0x3fffff) >> 0xe);
      pbVar2[2] = bVar1 | 0x80;
      if (param_1 < 0x200000) {
        iVar4 = 3;
        pbVar2[2] = bVar1 & 0x7f;
      }
      else {
        bVar1 = (byte)((param_1 & 0x1fffffff) >> 0x15);
        pbVar2[3] = bVar1 | 0x80;
        if (param_1 < 0x10000000) {
          iVar4 = 4;
          pbVar2[3] = bVar1 & 0x7f;
        }
        else {
          iVar4 = 5;
          pbVar2[4] = (byte)(param_1 >> 0x1c);
        }
      }
    }
  }
  *(int *)(this + 4) = *(int *)(this + 4) + iVar4;
  *(int *)(this + 8) = *(int *)(this + 8) - iVar4;
  return;
}
