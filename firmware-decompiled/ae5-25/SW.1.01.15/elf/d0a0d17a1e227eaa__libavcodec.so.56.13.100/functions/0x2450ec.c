// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_malloc、memcpy，使用字符串 "input is not MJPEG/AVI1 "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002450ec
// 地址：0x2450ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_002450ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            int *param_5,int param_6,int param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = param_4;
  if (0xb < param_7) {
    cVar1 = *(char *)(param_6 + 6);
    if ((((cVar1 != 'A') || (cVar1 = *(char *)(param_6 + 7), cVar1 != 'V')) ||
        (cVar1 = *(char *)(param_6 + 8), cVar1 != 'I')) ||
       (cVar1 = *(char *)(param_6 + 9), cVar1 != '1')) {
      av_log(param_2,0x10,"input is not MJPEG/AVI1\n",cVar1,param_4);
      return 0xbebbb1b7;
    }
    puVar2 = (undefined4 *)(uint)*(byte *)(param_6 + 4);
    iVar4 = CONCAT11(*(byte *)(param_6 + 4),*(undefined1 *)(param_6 + 5)) + 4;
    if (iVar4 <= param_7) {
      iVar3 = (param_7 - iVar4) + 0x1b8;
      puVar2 = (undefined4 *)av_malloc(iVar3);
      if (puVar2 == (undefined4 *)0x0) {
        return 0xfffffff4;
      }
      *puVar2 = 0xe0ffd8ff;
      puVar2[1] = 0x464a1000;
      puVar2[4] = 0;
      puVar2[2] = 0x1004649;
      puVar2[3] = 1;
      puVar2[5] = 0xa201c4ff;
      *(undefined1 *)(puVar2 + 6) = 0;
      *(undefined4 *)((int)puVar2 + 0x29) = 0x3020100;
      *(undefined4 *)((int)puVar2 + 0x19) = 0x1050100;
      *(undefined4 *)((int)puVar2 + 0x35) = 0x1030001;
      *(undefined4 *)((int)puVar2 + 0x21) = 1;
      *(undefined4 *)((int)puVar2 + 0x25) = 0;
      *(undefined4 *)((int)puVar2 + 0x1d) = 0x1010101;
      *(undefined4 *)((int)puVar2 + 0x2d) = 0x7060504;
      *(undefined4 *)((int)puVar2 + 0x31) = 0xb0a0908;
      *(undefined4 *)((int)puVar2 + 0x39) = 0x1010101;
      *(undefined4 *)((int)puVar2 + 0x3d) = 0x1010101;
      *(undefined4 *)((int)puVar2 + 0x41) = 0;
      *(undefined1 *)((int)puVar2 + 0x45) = 0;
      *(undefined1 *)((int)puVar2 + 0x52) = 0x10;
      *(undefined4 *)((int)puVar2 + 0x46) = 0x3020100;
      *(undefined4 *)((int)puVar2 + 0x4a) = 0x7060504;
      *(undefined4 *)((int)puVar2 + 0x4e) = 0xb0a0908;
      *(undefined4 *)((int)puVar2 + 0x53) = 0x3010200;
      *(undefined4 *)((int)puVar2 + 0x57) = 0x3040203;
      *(undefined4 *)((int)puVar2 + 0x5b) = 0x4040505;
      *(undefined4 *)((int)puVar2 + 0x5f) = 0x7d010000;
      memcpy((void *)((int)puVar2 + 99),avpriv_mjpeg_val_ac_luminance,0xa2);
      *(undefined1 *)((int)puVar2 + 0x105) = 0x11;
      *(undefined4 *)((int)puVar2 + 0x106) = 0x2010200;
      *(undefined4 *)((int)puVar2 + 0x10a) = 0x4030404;
      *(undefined4 *)((int)puVar2 + 0x112) = 0x77020100;
      *(undefined4 *)((int)puVar2 + 0x10e) = 0x4040507;
      memcpy((void *)((int)puVar2 + 0x116),avpriv_mjpeg_val_ac_chrominance,0xa2);
      memcpy(puVar2 + 0x6e,(void *)(param_6 + iVar4),param_7 - iVar4);
      *param_4 = puVar2;
      *param_5 = iVar3;
      return 1;
    }
  }
  av_log(param_2,0x10,"input is truncated\n",puVar2,param_4);
  return 0xbebbb1b7;
}
