// 功能：功能未能确认；可见打开文件流的操作。
// 名称：wav_writer_open
// 地址：0x551e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 wav_writer_open(char *param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *pFVar1;

  pFVar1 = fopen(param_1,"wb");
  if (pFVar1 == (FILE *)0x0) {
    return 1;
  }
  DAT_00159b18 = 0;
  DAT_00159b0c = 0;
  DAT_00159b08 = pFVar1;
  DAT_00159b10 = param_2;
  DAT_00159b14 = param_3;
  FUN_00054210(pFVar1,0,param_2,param_3);
  return 0;
}
