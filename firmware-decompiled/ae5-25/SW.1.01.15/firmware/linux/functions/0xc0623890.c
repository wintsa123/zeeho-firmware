// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：proc_do_rss_key
// 地址：0xc0623890
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_do_rss_key(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  undefined1 auStack_d8 [4];
  char *pcStack_d4;
  undefined4 uStack_d0;
  char acStack_b4 [160];

  snprintf(acStack_b4,0x9c,"%*phC",0x34,&DAT_c0801344);
  uStack_d0 = 0x9c;
  pcStack_d4 = acStack_b4;
  proc_dostring(auStack_d8,param_2,param_3,param_4,param_5);
  return;
}
