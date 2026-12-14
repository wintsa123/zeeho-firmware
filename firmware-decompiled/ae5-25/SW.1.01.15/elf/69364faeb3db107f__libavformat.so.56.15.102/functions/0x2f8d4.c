// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_skip、avio_rb16、avpriv_request_sample、avio_rb24，使用字符串 "chan %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f8d4
// 地址：0x2f8d4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f8d4(int param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;

  iVar3 = avformat_new_stream(param_1,0);
  if (iVar3 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    iVar6 = *(int *)(iVar3 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar6 + 8) = 1;
    avio_skip(uVar4,iVar6,4,0);
    avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1,8,0);
    sVar1 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
    if (sVar1 == 0) {
      *(undefined4 *)(*(int *)(iVar3 + 8) + 0x1a0) = 1;
    }
    else {
      if (sVar1 != -1) {
        avpriv_request_sample(param_1,"chan %d",sVar1);
        return 0xbaa8beb0;
      }
      *(undefined4 *)(*(int *)(iVar3 + 8) + 0x1a0) = 2;
    }
    uVar2 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
    uVar8 = (uint)uVar2;
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    *(uint *)(*(int *)(iVar3 + 8) + 0x318) = uVar8;
    uVar10 = avio_rb16(uVar4);
    avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar10 >> 0x20),2,0);
    avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,2,0);
    avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,1,0);
    uVar4 = avio_rb24(*(undefined4 *)(param_1 + 0x10));
    iVar6 = *(int *)(iVar3 + 8);
    uVar7 = (uint)uVar10 & 0xffff;
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar6 + 0x19c) = uVar4;
    avio_skip(uVar5,iVar6,0xc,0);
    avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_02,6,0);
    avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_03,0x14,0);
    avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_04,0x40,0);
    iVar6 = *(int *)(iVar3 + 8);
    uVar4 = FUN_0009f264(uVar8,0,1,uVar7);
    iVar9 = *(int *)(iVar3 + 8);
    *(undefined4 *)(iVar6 + 0x30) = uVar4;
    if (*(int *)(iVar9 + 0x30) == 0) {
      avpriv_request_sample(param_1,"Bps %d and sign %d",uVar8,uVar7);
      uVar4 = 0xbaa8beb0;
    }
    else {
      uVar8 = *(int *)(iVar9 + 0x1a0) * uVar8;
      uVar7 = uVar8 & ~((int)uVar8 >> 0x20);
      if ((int)uVar8 < 0) {
        uVar7 = uVar8 + 7;
      }
      *(int *)(iVar9 + 0x1b0) = (int)uVar7 >> 3;
      avpriv_set_pts_info(iVar3,0x40,1,*(undefined4 *)(iVar9 + 0x19c));
      uVar4 = 0;
    }
  }
  return uVar4;
}
