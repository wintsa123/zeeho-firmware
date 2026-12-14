// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_rl24、avio_r8、avio_rl32、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a4c88
// 地址：0xa4c88
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4c88(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_feof(uVar5);
  if (iVar1 == 0) {
    uVar2 = avio_rl24(uVar5);
    uVar3 = avio_r8(uVar5);
    uVar4 = avio_rl32(uVar5);
    iVar1 = av_get_packet(uVar5,param_2,uVar2,uVar4,param_4);
    if (-1 < iVar1) {
      iVar1 = *(int *)(**(int **)(param_1 + 0x1c) + 0x2c);
      *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | (uVar3 & 0xff) >> 7;
      uVar3 = *(uint *)(param_2 + 0x40);
      if (iVar1 == 1000) {
        *(undefined4 *)(param_2 + 8) = uVar4;
        *(undefined4 *)(param_2 + 0xc) = 0;
      }
      *(uint *)(param_2 + 0x40) = uVar3 - 8;
      *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + -1 + (uint)(7 < uVar3);
      return *(undefined4 *)(param_2 + 0x1c);
    }
  }
  return 0xfffffffb;
}
