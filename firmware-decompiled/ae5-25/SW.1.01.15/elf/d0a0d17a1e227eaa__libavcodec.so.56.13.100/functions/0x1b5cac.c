// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "nal_unit_type: %d, nuh_layer_id: %d, temporal…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b5cac
// 地址：0x1b5cac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001b5cac(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  iVar8 = *(int *)(param_1 + 0x88);
  uVar5 = *(uint *)(iVar8 + 0xd4);
  iVar10 = *(int *)(iVar8 + 0xcc);
  uVar2 = uVar5 & 7;
  uVar9 = *(uint *)(iVar8 + 0xdc);
  bVar1 = *(byte *)(iVar10 + (uVar5 >> 3));
  if ((int)uVar5 < (int)uVar9) {
    uVar5 = uVar5 + 1;
  }
  *(uint *)(iVar8 + 0xd4) = uVar5;
  if (-1 < (int)(((uint)bVar1 << uVar2) << 0x18)) {
    uVar4 = *(uint *)(iVar10 + (uVar5 >> 3));
    uVar2 = uVar5 + 6;
    if (uVar9 <= uVar5 + 6) {
      uVar2 = uVar9;
    }
    *(uint *)(iVar8 + 0xd4) = uVar2;
    uVar3 = uVar2 + 6;
    if (uVar9 <= uVar2 + 6) {
      uVar3 = uVar9;
    }
    uVar6 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18) << (uVar5 & 7)) >> 0x1a;
    *(uint *)(param_1 + 0xd98) = uVar6;
    uVar7 = *(uint *)(iVar10 + (uVar2 >> 3));
    *(uint *)(iVar8 + 0xd4) = uVar3;
    uVar4 = *(uint *)(iVar10 + (uVar3 >> 3));
    uVar5 = uVar3 + 3;
    if (uVar9 <= uVar3 + 3) {
      uVar5 = uVar9;
    }
    *(uint *)(iVar8 + 0xd4) = uVar5;
    uVar5 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << (uVar2 & 7)) >> 0x1a;
    uVar2 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18) << (uVar3 & 7)) >> 0x1d;
    iVar8 = uVar2 - 1;
    *(int *)(param_1 + 0xd9c) = iVar8;
    if (uVar2 != 0) {
      av_log(*(undefined4 *)(param_1 + 4),0x30,
             "nal_unit_type: %d, nuh_layer_id: %d, temporal_id: %d\n",uVar6,uVar5,iVar8);
      return (uint)(uVar5 == 0);
    }
  }
  return 0xbebbb1b7;
}
