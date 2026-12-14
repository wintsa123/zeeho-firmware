// 功能：实现 ReadTagFallback：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadTagFallback、Refresh、ReadVarint64Fallback，操作全局量 LAB_000229c0，根据条件分支处理，包含循环遍历。
// 名称：ReadTagFallback
// 地址：0x229a8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadTagFallback() */

uint __thiscall google::protobuf::io::CodedInputStream::ReadTagFallback(CodedInputStream *this)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  ulonglong uStack_10;

  pbVar5 = *(byte **)(this + 4);
  pbVar2 = *(byte **)(this + 8);
  if (9 < (int)pbVar2 - (int)pbVar5) {
LAB_000229c0:
    uVar3 = *pbVar5 & 0x7f;
    if (-1 < (int)((uint)*pbVar5 << 0x18)) {
      *(byte **)(this + 4) = pbVar5 + 1;
      return uVar3;
    }
    uVar3 = uVar3 | (pbVar5[1] & 0x7f) << 7;
    if ((int)((uint)pbVar5[1] << 0x18) < 0) {
      uVar3 = uVar3 | (pbVar5[2] & 0x7f) << 0xe;
      if ((int)((uint)pbVar5[2] << 0x18) < 0) {
        uVar3 = uVar3 | (pbVar5[3] & 0x7f) << 0x15;
        if ((int)((uint)pbVar5[3] << 0x18) < 0) {
          pbVar2 = pbVar5 + 5;
          uVar3 = uVar3 | (uint)pbVar5[4] << 0x1c;
          if ((int)((uint)pbVar5[4] << 0x18) < 0) {
            pbVar4 = pbVar2;
            while (pbVar2 = pbVar4 + 1, (char)*pbVar4 < '\0') {
              pbVar4 = pbVar2;
              if (pbVar5 + 10 == pbVar2) {
                return 0;
              }
            }
          }
        }
        else {
          pbVar2 = pbVar5 + 4;
        }
      }
      else {
        pbVar2 = pbVar5 + 3;
      }
    }
    else {
      pbVar2 = pbVar5 + 2;
    }
    *(byte **)(this + 4) = pbVar2;
    return uVar3;
  }
  if ((int)pbVar2 - (int)pbVar5 < 1) {
    if (pbVar2 == pbVar5) {
      if (*(int *)(this + 0x20) < 1) {
        iVar6 = *(int *)(this + 0x1c);
        if (*(int *)(this + 0xc) != iVar6) goto google_protobuf_io_CodedInputStream_ReadTagSlow;
      }
      else {
        iVar6 = *(int *)(this + 0xc);
      }
      if (iVar6 - *(int *)(this + 0x20) < *(int *)(this + 0x24)) {
        this[0x18] = (CodedInputStream)0x1;
        return 0;
      }
    }
  }
  else if (-1 < (char)pbVar2[-1]) goto LAB_000229c0;
google_protobuf_io_CodedInputStream_ReadTagSlow:
  pbVar2 = *(byte **)(this + 4);
  pbVar5 = *(byte **)(this + 8);
  if (pbVar2 == pbVar5) {
    iVar6 = Refresh(this);
    if (iVar6 == 0) {
      if (*(int *)(this + 0xc) - *(int *)(this + 0x20) < *(int *)(this + 0x24)) {
        this[0x18] = (CodedInputStream)0x1;
      }
      else {
        this[0x18] = (CodedInputStream)(*(int *)(this + 0x1c) == *(int *)(this + 0x24));
      }
      return 0;
    }
    pbVar2 = *(byte **)(this + 4);
    pbVar5 = *(byte **)(this + 8);
  }
  uStack_10 = 0;
  if ((pbVar2 < pbVar5) && (bVar1 = *pbVar2, -1 < (int)((uint)bVar1 << 0x18))) {
    *(byte **)(this + 4) = pbVar2 + 1;
    return (uint)bVar1;
  }
  iVar6 = ReadVarint64Fallback(this,&uStack_10);
  uVar3 = 0;
  if (iVar6 != 0) {
    uVar3 = (uint)uStack_10;
  }
  return uVar3;
}
