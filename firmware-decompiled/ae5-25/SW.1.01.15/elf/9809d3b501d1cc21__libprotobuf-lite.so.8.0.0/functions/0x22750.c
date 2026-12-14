// 功能：实现 ReadVarint64Fallback：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadVarint64Fallback、Refresh，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ReadVarint64Fallback
// 地址：0x22750
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadVarint64Fallback(unsigned long long*) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::ReadVarint64Fallback
          (CodedInputStream *this,ulonglong *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;

  pbVar7 = *(byte **)(this + 4);
  pbVar5 = *(byte **)(this + 8);
  if (((int)pbVar5 - (int)pbVar7 < 10) && ((pbVar5 <= pbVar7 || ((char)pbVar5[-1] < '\0')))) {
    pbVar7 = *(byte **)(this + 8);
    uVar6 = 0;
    uVar8 = 0;
    uVar9 = 0;
    pbVar5 = *(byte **)(this + 4);
    while( true ) {
      while (pbVar5 == pbVar7) {
        iVar3 = Refresh(this);
        if (iVar3 == 0) {
          return 0;
        }
        pbVar7 = *(byte **)(this + 8);
        pbVar5 = *(byte **)(this + 4);
      }
      bVar1 = *pbVar5;
      uVar11 = uVar6 - 0x20;
      uVar10 = 0x20 - uVar6;
      uVar4 = bVar1 & 0x7f;
      uVar12 = uVar6 & 0xff;
      *(byte **)(this + 4) = pbVar5 + 1;
      uVar2 = uVar6 & 0xff;
      uVar6 = uVar6 + 7;
      uVar8 = uVar8 | uVar4 << uVar2;
      uVar9 = uVar9 | 0 << uVar12 | uVar4 << (uVar11 & 0xff) | uVar4 >> (uVar10 & 0xff);
      if ((bVar1 & 0x80) == 0) break;
      pbVar5 = pbVar5 + 1;
      if (uVar6 == 0x46) {
        return 0;
      }
    }
    *(uint *)param_1 = uVar8;
    *(uint *)((int)param_1 + 4) = uVar9;
    return 1;
  }
  uVar6 = *pbVar7 & 0x7f;
  if ((int)((uint)*pbVar7 << 0x18) < 0) {
    pbVar5 = pbVar7 + 1;
    bVar13 = -1 < (int)((uint)*pbVar5 << 0x18);
    if (bVar13) {
      pbVar7 = pbVar7 + 2;
    }
    uVar6 = uVar6 | (*pbVar5 & 0x7f) << 7;
    if (bVar13) {
      uVar9 = 0;
      uVar8 = 0;
    }
    else {
      uVar6 = uVar6 | (pbVar7[2] & 0x7f) << 0xe;
      if ((int)((uint)pbVar7[2] << 0x18) < 0) {
        uVar9 = (uint)pbVar7[3];
        bVar13 = -1 < (int)(uVar9 << 0x18);
        if (bVar13) {
          pbVar7 = pbVar7 + 4;
        }
        uVar8 = uVar9 & 0x7f;
        if (bVar13) {
          uVar9 = 0;
        }
        uVar6 = uVar6 | uVar8 << 0x15;
        if (bVar13) {
          uVar8 = 0;
        }
        else {
          uVar8 = (uint)pbVar7[4];
          if ((int)(uVar8 << 0x18) < 0) {
            pbVar5 = pbVar7 + 5;
            bVar13 = -1 < (int)((uint)*pbVar5 << 0x18);
            if (bVar13) {
              pbVar7 = pbVar7 + 6;
            }
            uVar9 = (*pbVar5 & 0x7f) << 7 | uVar8 & 0x7f;
            if (bVar13) {
              uVar9 = uVar9 >> 4;
              uVar8 = uVar8 << 0x1c;
            }
            else {
              uVar9 = uVar9 | (pbVar7[6] & 0x7f) << 0xe;
              if ((int)((uint)pbVar7[6] << 0x18) < 0) {
                pbVar5 = pbVar7 + 7;
                bVar13 = -1 < (int)((uint)*pbVar5 << 0x18);
                if (bVar13) {
                  pbVar7 = pbVar7 + 8;
                }
                uVar9 = (*pbVar5 & 0x7f) << 0x15 | uVar9;
                if (bVar13) {
                  uVar9 = uVar9 >> 4;
                  uVar8 = uVar8 << 0x1c;
                }
                else {
                  uVar12 = pbVar7[8] & 0x7f;
                  if ((int)((uint)pbVar7[8] << 0x18) < 0) {
                    pbVar5 = pbVar7 + 9;
                    if ((int)((uint)*pbVar5 << 0x18) < 0) {
                      return 0;
                    }
                    uVar8 = uVar8 << 0x1c;
                    pbVar7 = pbVar7 + 10;
                    uVar9 = uVar9 >> 4 | (uVar12 | (uint)*pbVar5 << 7) << 0x18;
                  }
                  else {
                    uVar8 = uVar8 << 0x1c;
                    pbVar7 = pbVar7 + 9;
                    uVar9 = uVar9 >> 4 | uVar12 << 0x18;
                  }
                }
              }
              else {
                pbVar7 = pbVar7 + 7;
                uVar9 = uVar9 >> 4;
                uVar8 = uVar8 << 0x1c;
              }
            }
          }
          else {
            pbVar7 = pbVar7 + 5;
            uVar9 = (uVar8 & 0x7f) >> 4;
            uVar8 = uVar8 << 0x1c;
          }
        }
      }
      else {
        pbVar7 = pbVar7 + 3;
        uVar8 = 0;
        uVar9 = 0;
      }
    }
  }
  else {
    pbVar7 = pbVar7 + 1;
    uVar8 = 0;
    uVar9 = 0;
  }
  *(byte **)(this + 4) = pbVar7;
  *(uint *)param_1 = uVar8 | uVar6;
  *(uint *)((int)param_1 + 4) = uVar9;
  return 1;
}
