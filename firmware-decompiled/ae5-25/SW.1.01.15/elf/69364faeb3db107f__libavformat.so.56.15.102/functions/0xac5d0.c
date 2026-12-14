// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、FUN_0009f3a4、avio_skip、avio_r8、avio_rl16，使用字符串 "YOP has invalid header "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ac5d0
// 地址：0xac5d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000ac5d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;

  iVar11 = *(int *)(param_1 + 0xc);
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avformat_new_stream(param_1,0);
  iVar2 = avformat_new_stream(param_1,0);
  if ((iVar2 == 0 || iVar1 == 0) || (iVar3 = FUN_0009f3a4(*(undefined4 *)(iVar2 + 8),8), iVar3 != 0)
     ) {
    uVar5 = 0xfffffff4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 8);
    iVar10 = *(int *)(iVar2 + 8);
    *(undefined8 *)(iVar1 + 0x1c0) = 4;
    *(undefined4 *)(iVar1 + 0x19c) = 0x5622;
    *(undefined4 *)(iVar1 + 0x30) = 0x1101d;
    *(undefined4 *)(iVar1 + 8) = 1;
    *(undefined4 *)(iVar1 + 0x1a0) = 1;
    *(undefined4 *)(iVar10 + 0x30) = 0x8c;
    *(undefined4 *)(iVar10 + 8) = 0;
    avio_skip(uVar9,iVar1,6,0);
    iVar1 = avio_r8(uVar9);
    iVar3 = avio_r8(uVar9);
    *(int *)(iVar11 + 0x54) = iVar3 << 0xb;
    uVar4 = avio_rl16(uVar9);
    *(undefined4 *)(iVar10 + 0x78) = uVar4;
    uVar4 = avio_rl16(uVar9);
    *(undefined4 *)(iVar10 + 0x7c) = uVar4;
    *(undefined4 *)(iVar2 + 0x50) = 1;
    *(undefined4 *)(iVar2 + 0x54) = 2;
    uVar5 = avio_read(uVar9,*(undefined4 *)(iVar10 + 0x60),8);
    if ((int)uVar5 < 8) {
      uVar8 = ~((int)uVar5 >> 0x20) & 0xdfb9b0bb;
      if ((int)uVar5 < 0) {
        uVar8 = uVar5;
      }
      return uVar8;
    }
    pbVar6 = *(byte **)(iVar10 + 0x60);
    iVar3 = *(int *)(iVar11 + 0x54);
    iVar7 = (short)(ushort)*pbVar6 * 3 + 4;
    *(int *)(iVar11 + 0x5c) = iVar7;
    uVar5 = (uint)*(ushort *)(pbVar6 + 6);
    *(uint *)(iVar11 + 0x58) = uVar5;
    *(uint *)(iVar10 + 0x48) = iVar1 * (iVar3 - uVar5) * 8;
    if ((uVar5 < 0x398) || (iVar3 <= (int)(iVar7 + uVar5))) {
      uVar5 = 0xbebbb1b7;
      av_log(param_1,0x10,"YOP has invalid header\n");
    }
    else {
      avio_seek(uVar9,uVar5,0x800,0,0);
      avpriv_set_pts_info(iVar2,0x20,1,iVar1);
      uVar5 = 0;
    }
  }
  return uVar5;
}
