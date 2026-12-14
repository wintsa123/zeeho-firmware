// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、memcpy、av_log，使用字符串 "imx bitstream filter only applies to mpeg2vid…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002173e4
// 地址：0x2173e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_002173e4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5,
            void *param_6,size_t param_7)

{
  undefined4 *puVar1;

  if (*(int *)(param_2 + 0x30) == 2) {
    puVar1 = (undefined4 *)av_malloc(param_7 + 0x34);
    *(char *)((int)puVar1 + 0x13) = (char)param_7;
    *param_4 = puVar1;
    *(undefined1 *)(puVar1 + 4) = 0x83;
    *(char *)((int)puVar1 + 0x12) = (char)(param_7 >> 8);
    *(char *)((int)puVar1 + 0x11) = (char)(param_7 >> 0x10);
    *puVar1 = 0x342b0e06;
    puVar1[1] = 0x1010201;
    puVar1[2] = 0x103010d;
    puVar1[3] = 0x10105;
    memcpy(puVar1 + 5,param_6,param_7);
    *param_5 = (int)(puVar1 + 5) + (param_7 - (int)puVar1);
    return 1;
  }
  av_log(param_2,0x10,"imx bitstream filter only applies to mpeg2video codec\n");
  return 0;
}
