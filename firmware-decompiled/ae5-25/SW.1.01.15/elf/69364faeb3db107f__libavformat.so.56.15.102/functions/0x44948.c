// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_init_packet、avio_skip、avio_rl16、avio_rl32、avformat_new_stream，使用字符串 "invalid resolution: %ux%u "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044948
// 地址：0x44948
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00044948(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;

  puVar9 = *(undefined1 **)(param_1 + 0xc);
  uVar10 = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(puVar9 + 0x20) = 0;
  av_init_packet(puVar9 + 0x30);
  *(undefined4 *)(puVar9 + 0x48) = 0;
  *(undefined4 *)(puVar9 + 0x4c) = 0;
  *(undefined4 *)(puVar9 + 0x28) = 0;
  avio_skip(uVar10,extraout_r1,8,0);
  uVar3 = avio_rl16(uVar10);
  *(undefined2 *)(puVar9 + 2) = uVar3;
  uVar3 = avio_rl16(uVar10);
  *(undefined2 *)(puVar9 + 4) = uVar3;
  uVar4 = avio_rl32(uVar10);
  *(undefined4 *)(puVar9 + 8) = uVar4;
  uVar4 = avio_rl32(uVar10);
  *(undefined4 *)(puVar9 + 0xc) = uVar4;
  uVar4 = avio_rl32(uVar10);
  *(undefined4 *)(puVar9 + 0x10) = uVar4;
  uVar3 = avio_rl16(uVar10);
  *(undefined2 *)(puVar9 + 0x14) = uVar3;
  uVar3 = avio_rl16(uVar10);
  *(undefined2 *)(puVar9 + 0x16) = uVar3;
  uVar12 = avio_rl32(uVar10);
  *(int *)(puVar9 + 0x18) = (int)uVar12;
  avio_skip(uVar10,(int)((ulonglong)uVar12 >> 0x20),0x20,0);
  uVar7 = (uint)*(ushort *)(puVar9 + 2);
  *(undefined4 *)(puVar9 + 0x1c) = 0;
  if ((uVar7 - 0x100 < 0x181) && (*(ushort *)(puVar9 + 4) - 0x96 < 0x14b)) {
    if (uVar7 == 0x280) {
      uVar6 = 0x4a;
    }
    else {
      uVar6 = 0x40;
    }
    *puVar9 = uVar6;
    iVar5 = avformat_new_stream(param_1,0);
    if (iVar5 == 0) {
      uVar4 = 0xfffffff4;
    }
    else {
      iVar11 = *(int *)(iVar5 + 8);
      uVar1 = *(ushort *)(puVar9 + 2);
      uVar2 = *(ushort *)(puVar9 + 4);
      *(undefined4 *)(iVar11 + 0x30) = 0xae;
      *(undefined4 *)(iVar11 + 0x34) = 0;
      *(undefined4 *)(iVar11 + 8) = 0;
      *(uint *)(iVar11 + 0x78) = (uint)uVar1;
      *(uint *)(iVar11 + 0x7c) = (uint)uVar2;
      uVar4 = av_mallocz(1);
      iVar8 = *(int *)(iVar5 + 8);
      *(undefined4 *)(iVar11 + 0x60) = uVar4;
      *(undefined4 *)(iVar8 + 100) = 1;
      **(undefined1 **)(iVar8 + 0x60) = *puVar9;
      *(undefined8 *)(iVar5 + 0x30) = 0;
      avpriv_set_pts_info(iVar5,0x21,1,0x18);
      uVar4 = 0;
    }
  }
  else {
    av_log(param_1,0x10,"invalid resolution: %ux%u\n",uVar7,(uint)*(ushort *)(puVar9 + 4));
    uVar4 = 0xbebbb1b7;
  }
  return uVar4;
}
