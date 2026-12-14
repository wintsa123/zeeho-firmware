// 功能：实现 WriteVarint64ToArray：设置、写入或发送数据；调用 google::protobuf::io::CodedOutputStream::WriteVarint64ToArray，操作全局量 LAB_00022c12、LAB_00022c1a，根据条件分支处理，返回处理结果。
// 名称：WriteVarint64ToArray
// 地址：0x22bd0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::WriteVarint64ToArray(unsigned long long, unsigned char*)
    */

byte * __thiscall
google::protobuf::io::CodedOutputStream::WriteVarint64ToArray
          (CodedOutputStream *this,ulonglong param_1,uchar *param_2)

{
  int iVar1;
  uint in_r1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;

  pbVar4 = (byte *)param_1;
  uVar5 = (uint)this >> 0x1c | in_r1 << 4;
  if (in_r1 >> 0x18 == 0) {
    if (uVar5 != 0) {
      if (0x3fff < uVar5) {
        if (0x1fffff < uVar5) {
          iVar2 = 7;
          iVar1 = 8;
          goto LAB_00022c12;
        }
        iVar2 = 6;
        iVar1 = 7;
        goto LAB_00022c1a;
      }
      if (0x7f < uVar5) {
        iVar2 = 5;
        iVar1 = 6;
        goto LAB_00022c22;
      }
      iVar2 = 4;
      iVar1 = 5;
      goto LAB_00022c2a;
    }
    if ((CodedOutputStream *)0x3fff < this) {
      if ((CodedOutputStream *)0x1fffff < this) {
        iVar2 = 3;
        iVar1 = 4;
        goto LAB_00022c30;
      }
      iVar2 = 2;
      iVar1 = 3;
      goto LAB_00022c38;
    }
    if (this < (CodedOutputStream *)0x80) {
      iVar1 = 1;
      pbVar3 = pbVar4;
      goto LAB_00022c4a;
    }
    iVar2 = 1;
    iVar1 = 2;
  }
  else {
    pbVar4[8] = (byte)(in_r1 >> 0x18) | 0x80;
    if (in_r1 >> 0x18 < 0x80) {
      iVar2 = 8;
      iVar1 = 9;
    }
    else {
      iVar2 = 9;
      pbVar4[9] = 0x81;
      iVar1 = 10;
    }
LAB_00022c12:
    pbVar4[7] = (byte)((in_r1 & 0xfffffff) >> 0x11) | 0x80;
LAB_00022c1a:
    pbVar4[6] = (byte)((in_r1 & 0xfffffff) >> 10) | 0x80;
LAB_00022c22:
    pbVar4[5] = (byte)((in_r1 & 0xfffffff) >> 3) | 0x80;
LAB_00022c2a:
    pbVar4[4] = (byte)uVar5 | 0x80;
LAB_00022c30:
    pbVar4[3] = (byte)((uint)this >> 0x15) | 0x80;
LAB_00022c38:
    pbVar4[2] = (byte)((uint)this >> 0xe) | 0x80;
  }
  pbVar3 = pbVar4 + iVar2;
  pbVar4[1] = (byte)((uint)this >> 7) | 0x80;
LAB_00022c4a:
  *pbVar4 = (byte)this | 0x80;
  *pbVar3 = *pbVar3 & 0x7f;
  return pbVar4 + iVar1;
}
