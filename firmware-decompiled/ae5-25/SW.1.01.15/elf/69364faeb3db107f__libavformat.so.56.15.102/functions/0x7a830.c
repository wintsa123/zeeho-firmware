// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_r8、av_log、av_get_packet、avio_seek，使用字符串 "Data chunk is too small. "，并访问全局量 LAB_0007a854，根据条件分支处理。
// 名称：FUN_0007a830
// 地址：0x7a830
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0007a830(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined8 uVar6;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  puVar4 = *(uint **)(param_1 + 0xc);
LAB_0007a854:
  do {
    iVar1 = avio_feof(uVar3);
    while( true ) {
      if (iVar1 != 0) {
        return 0xdfb9b0bb;
      }
      if (*puVar4 != 0) {
        iVar1 = avio_r8(uVar3);
        if (*(int *)(param_1 + 0x434) == 0) {
          if ((4 < iVar1) || (uVar5 = (uint)*(short *)((int)puVar4 + iVar1 * 2 + 4), (int)uVar5 < 0)
             ) {
            *puVar4 = *puVar4 - 1;
            goto LAB_0007a854;
          }
        }
        else {
          uVar5 = *(int *)(param_1 + 0x434) - 1;
        }
        if (*puVar4 <= uVar5) {
          av_log(param_1,0x18,"Data chunk is too small.\n");
          uVar5 = *puVar4 - 1;
        }
        uVar2 = av_get_packet(uVar3,param_2,uVar5);
        if (-1 < (int)uVar2) {
          if (uVar5 != uVar2) {
            av_log(param_1,0x10,"Packet size is too small.\n");
          }
          *puVar4 = (*puVar4 - 1) - uVar5;
        }
        return uVar2;
      }
      uVar5 = avio_seek(uVar3,1,0,0,1);
      if (((uVar5 & 1) != 0) && (iVar1 = avio_r8(uVar3), iVar1 != 0)) {
        av_log(param_1,0x18,"Padding should be 0.\n");
      }
      iVar1 = avio_rl32(uVar3);
      uVar6 = avio_rl32(uVar3);
      if (iVar1 == 0x61746164) {
        *puVar4 = (uint)uVar6;
        goto LAB_0007a854;
      }
      if (iVar1 != 0x74617276) break;
      uVar6 = avio_rl32(uVar3);
      if ((int)uVar6 != 0) {
        *(undefined4 *)(param_1 + 0x434) = 0;
      }
      avio_skip(uVar3,(int)((ulonglong)uVar6 >> 0x20),4,0);
      iVar1 = avio_feof(uVar3);
    }
    avio_skip(uVar3,(int)((ulonglong)uVar6 >> 0x20),(uint)uVar6,0);
  } while( true );
}
