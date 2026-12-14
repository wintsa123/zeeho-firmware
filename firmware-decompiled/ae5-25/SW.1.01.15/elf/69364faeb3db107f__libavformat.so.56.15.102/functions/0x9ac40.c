// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_feof、av_log、avio_skip、av_get_packet，使用字符串 "marker does not match "，并访问全局量 LAB_0009ac94，根据条件分支处理。
// 名称：FUN_0009ac40
// 地址：0x9ac40
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009ac40(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(param_1 + 0x10);
  do {
    while( true ) {
      uVar1 = avio_rl32(uVar5);
      uVar2 = avio_rl32(uVar5);
      uVar3 = avio_rl32(uVar5);
      iVar4 = avio_feof(*(undefined4 *)(param_1 + 0x10));
      if (iVar4 != 0) {
        return -0x20464f45;
      }
      if ((uVar3 & 0xf7ffffff) != 0x1003ffff) {
        av_log(param_1,0x10,"marker does not match\n",0);
        return -0x41444e49;
      }
      if (uVar1 != 3) break;
LAB_0009ac94:
      avio_skip(*(undefined4 *)(param_1 + 0x10));
    }
    if (uVar1 < 4) {
      if (uVar1 == 1) {
        if (100 < uVar2) {
          iVar4 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar2);
          if (iVar4 < 0) {
            return iVar4;
          }
          *(undefined4 *)(param_2 + 0x20) = 0;
          return 0;
        }
        goto LAB_0009ac94;
      }
      goto LAB_0009aca0;
    }
    if (1 < uVar1 - 0x15) {
LAB_0009aca0:
      av_log(param_1,0x10,"unknown chunk id %i\n",uVar1);
      return -0x41444e49;
    }
  } while( true );
}
