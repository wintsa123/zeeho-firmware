// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_skip、avio_rl16、avio_rl32、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006709c
// 地址：0x6709c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0006709c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;

  uVar4 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar4,param_2,1,0);
  avio_skip(uVar4,extraout_r1,2,0);
  avio_skip(uVar4,extraout_r1_00,2,0);
  uVar1 = avio_rl16(uVar4);
  uVar6 = avio_rl32(uVar4);
  iVar3 = (int)uVar6;
  avio_skip(uVar4,(int)((ulonglong)uVar6 >> 0x20),4,0);
  avio_skip(uVar4,extraout_r1_01,4,0);
  uVar2 = avio_rl32(uVar4);
  if ((iVar3 == 0) || (uVar6 = av_get_packet(uVar4,param_2,iVar3), (int)uVar6 != iVar3)) {
    iVar3 = -1;
  }
  else {
    avio_skip(uVar4,(int)((ulonglong)uVar6 >> 0x20),1,0);
    bVar5 = (uVar1 & 1) != 0;
    uVar1 = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    iVar3 = iVar3 + 0x18;
    *(undefined4 *)(param_2 + 0x20) = 0;
    if (bVar5) {
      uVar1 = *(uint *)(param_2 + 0x24);
    }
    *(undefined4 *)(param_2 + 8) = uVar2;
    if (bVar5) {
      uVar1 = uVar1 | 1;
    }
    *(undefined4 *)(param_2 + 0x10) = uVar2;
    if (bVar5) {
      *(uint *)(param_2 + 0x24) = uVar1;
    }
  }
  return iVar3;
}
