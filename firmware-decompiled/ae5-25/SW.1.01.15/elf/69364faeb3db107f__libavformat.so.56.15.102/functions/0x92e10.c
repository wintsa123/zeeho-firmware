// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_rl32、avio_skip、av_new_packet、avio_read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00092e10
// 地址：0x92e10
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00092e10(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;

  lVar4 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  uVar5 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)(uVar5 >> 0x20),4,0);
  uVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  uVar1 = (uint)uVar6;
  if (uVar1 < 0x35) {
    return -0x41444e49;
  }
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),6,0);
  uVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),0x1e,0);
  if (lVar4 == 0xa8) {
    iVar2 = av_new_packet(param_2,uVar1 - 0x1c);
    if (iVar2 < 0) {
      return -0xc;
    }
    puVar3 = *(undefined4 **)(param_2 + 0x18);
    *puVar3 = 0x1000000;
    puVar3[1] = 0x1e004267;
    puVar3[2] = 0x7eb080a6;
    puVar3[3] = 0x40;
    puVar3[4] = 0x38ce6801;
    puVar3[5] = 0x80;
    iVar2 = avio_read(*(undefined4 *)(param_1 + 0x10),*(int *)(param_2 + 0x18) + 0x18,uVar1 - 0x34);
    if (iVar2 < 0) {
      av_free_packet(param_2);
      return iVar2;
    }
    av_shrink_packet(param_2,iVar2 + 0x18);
  }
  else {
    iVar2 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar1 - 0x34);
  }
  *(longlong *)(param_2 + 0x40) = lVar4;
  *(uint *)(param_2 + 0x20) = (uint)((int)uVar6 != 0);
  if ((uVar5 & 0x1000) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
  }
  return iVar2;
}
