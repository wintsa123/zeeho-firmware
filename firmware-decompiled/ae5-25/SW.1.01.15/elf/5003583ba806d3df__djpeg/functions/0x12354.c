// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fopen、fprintf、FUN_00012228、fclose、jpeg_add_quant_table，使用字符串 "Can\'t open table file %s "，并访问全局量 DAT_000260b0，根据条件分支处理。
// 名称：FUN_00012354
// 地址：0x12354
// 组件：djpeg
// 反编译器：Ghidra 12.2

undefined4 FUN_00012354(undefined4 param_1,char *param_2,undefined4 param_3)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124 [64];

  __stream = fopen(param_2,"r");
  iVar4 = 0;
  if (__stream == (FILE *)0x0) {
    fprintf(stderr,"Can\'t open table file %s\n",param_2);
    uVar2 = 0;
  }
  else {
    while (iVar1 = FUN_00012228(__stream,&local_12c,&local_130), iVar1 != 0) {
      if (iVar4 == 4) {
        fprintf(stderr,"Too many tables in file %s\n",param_2);
        fclose(__stream);
        return 0;
      }
      puVar3 = &local_128;
      local_128 = local_12c;
      do {
        iVar1 = FUN_00012228(__stream,&local_12c,&local_130);
        if (iVar1 == 0) {
          fprintf(stderr,"Invalid table data in file %s\n",param_2);
          fclose(__stream);
          return 0;
        }
        puVar3 = puVar3 + 1;
        *puVar3 = local_12c;
      } while (puVar3 != local_124 + 0x3e);
      jpeg_add_quant_table(param_1,iVar4,&local_128,(&DAT_000260b0)[iVar4],param_3);
      iVar4 = iVar4 + 1;
    }
    if (local_130 == -1) {
      uVar2 = 1;
      fclose(__stream);
    }
    else {
      fprintf(stderr,"Non-numeric data in file %s\n",param_2);
      fclose(__stream);
      uVar2 = 0;
    }
  }
  return uVar2;
}
