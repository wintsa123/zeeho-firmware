// 功能：实现 debug_buffer：输出日志或调试信息；调用 fprintf、fputs、fputc，使用字符串 "%04x:"，并访问全局量 DAT_0003ab08，根据条件分支处理。
// 名称：debug_buffer
// 地址：0x18038
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void debug_buffer(int param_1,int param_2,undefined4 param_3)

{
  uint __c;
  char *extraout_r3;
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  char *__format;

  if (DAT_0003ab08 == 0) {
    return;
  }
  iVar3 = 0x10;
  pcVar1 = "%04x: ";
  __format = "%04x: ";
  iVar7 = param_1;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 0x10) {
    fprintf(stderr,__format,iVar2,pcVar1,iVar7,__format,param_3);
    iVar4 = iVar2;
    do {
      if (iVar4 < param_2) {
        fprintf(stderr,"%02x ",(uint)*(byte *)(param_1 + iVar4));
      }
      else {
        fputs("   ",stderr);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar3);
    fputs("  | ",stderr);
    pbVar6 = (byte *)(param_1 + iVar2);
    do {
      pbVar5 = pbVar6 + 1;
      __c = (uint)*pbVar6;
      if (0x5f < __c - 0x20) {
        __c = 0x2e;
      }
      fputc(__c,stderr);
    } while ((pbVar5 != (byte *)(param_1 + iVar3)) &&
            (pbVar6 = pbVar5, (byte *)(param_2 + param_1) != pbVar5));
    fputc(10,stderr);
    iVar3 = iVar3 + 0x10;
    pcVar1 = extraout_r3;
  }
  fputc(10,stderr);
  return;
}
