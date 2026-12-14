// 功能：实现 av_hex_dump_log：输出日志或调试信息；调用 av_log，使用字符串 "%08x"，并访问全局量 LAB_0003715a，根据条件分支处理。
// 名称：av_hex_dump_log
// 地址：0x370d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_hex_dump_log(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;

  if (0 < param_4) {
    iVar1 = param_4;
    do {
      av_log(param_1,param_2,"%08x ",param_4 - iVar1);
      iVar2 = 0;
      iVar5 = iVar1;
      if (0xf < iVar1) {
        iVar5 = 0x10;
      }
      do {
        while (iVar2 < iVar5) {
          pbVar4 = param_3 + iVar2;
          iVar2 = iVar2 + 1;
          av_log(param_1,param_2," %02x",*pbVar4);
          if (iVar2 == 0x10) goto LAB_0003715a;
        }
        iVar2 = iVar2 + 1;
        av_log(param_1,param_2,&DAT_000b2338);
      } while (iVar2 != 0x10);
LAB_0003715a:
      av_log(param_1,param_2," ");
      if (0 < iVar1) {
        pbVar4 = param_3;
        do {
          while( true ) {
            pbVar3 = pbVar4 + 1;
            if (0x5e < *pbVar4 - 0x20) break;
            av_log(param_1,param_2,"%c",(uint)*pbVar4);
            pbVar4 = pbVar3;
            if (iVar5 <= (int)pbVar3 - (int)param_3) goto LAB_0003719a;
          }
          av_log(param_1,param_2,"%c",0x2e);
          pbVar4 = pbVar3;
        } while ((int)pbVar3 - (int)param_3 < iVar5);
      }
LAB_0003719a:
      iVar1 = iVar1 + -0x10;
      param_3 = param_3 + 0x10;
      av_log(param_1,param_2,&DAT_000b5100);
    } while (iVar1 != (param_4 + -0x10) - (param_4 - 1U & 0xfffffff0));
  }
  return;
}
