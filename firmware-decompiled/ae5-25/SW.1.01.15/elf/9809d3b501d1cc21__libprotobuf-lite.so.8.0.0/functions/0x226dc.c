// 功能：实现 ReadVarint64Slow：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadVarint64Slow、Refresh，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ReadVarint64Slow
// 地址：0x226dc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadVarint64Slow(unsigned long long*) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::ReadVarint64Slow(CodedInputStream *this,ulonglong *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  pbVar6 = *(byte **)(this + 8);
  uVar8 = 0;
  uVar9 = 0;
  uVar10 = 0;
  pbVar7 = *(byte **)(this + 4);
  while( true ) {
    while (pbVar7 == pbVar6) {
      iVar4 = Refresh(this);
      if (iVar4 == 0) {
        return 0;
      }
      pbVar6 = *(byte **)(this + 8);
      pbVar7 = *(byte **)(this + 4);
    }
    bVar1 = *pbVar7;
    uVar12 = uVar8 - 0x20;
    uVar11 = 0x20 - uVar8;
    uVar5 = bVar1 & 0x7f;
    uVar2 = uVar8 & 0xff;
    *(byte **)(this + 4) = pbVar7 + 1;
    uVar3 = uVar8 & 0xff;
    uVar8 = uVar8 + 7;
    uVar9 = uVar9 | uVar5 << uVar3;
    uVar10 = uVar10 | 0 << uVar2 | uVar5 << (uVar12 & 0xff) | uVar5 >> (uVar11 & 0xff);
    if ((bVar1 & 0x80) == 0) break;
    pbVar7 = pbVar7 + 1;
    if (uVar8 == 0x46) {
      return 0;
    }
  }
  *(uint *)param_1 = uVar9;
  *(uint *)((int)param_1 + 4) = uVar10;
  return 1;
}
